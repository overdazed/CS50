// Instant Runoff
// Total number of votes = 9
// Number of votes needed to win = 5 or more votes

// First Preference Votes //
// Alice = 2 votes
// Bob = 3 votes
// Charlie = 4 votes

// Since no one received 5 or more votes, an "instant runoff" occurs.
// At this stage, since Alice received the fewest votes, she is eliminated.

// Vote Count After Runoff //
// Bob = 5 votes
// Charlie = 4 votes

// Bob is declared winner!

/// Possibility of a Tie ///
// What if all candidates are tied for last place?
// Eliminating the tied last place candidates would mean eliminating everyone.
// So in the event that there is a tie between all remaining candidates, we will just declare a tie.

#include <cs50.h>
#include <stdio.h>
#include <string.h>

// Max voters and candidates
#define MAX_VOTERS 100
#define MAX_CANDIDATES 9

// preferences[i][j] is jth preference for voter i
// The array preferences[i] will represent all of the preferences for voter number i
// The integer, preferences[i][j], will store the index of the candidate, from the candidates array,
// who is the jth preference for voter i.
int preferences[MAX_VOTERS][MAX_CANDIDATES];

// Candidates have name, vote count, eliminated status
typedef struct
{
    string name;
    int votes;
    bool eliminated;
} candidate;

// Array of candidates, 9
candidate candidates[MAX_CANDIDATES];

// Numbers of voters and candidates
int voter_count;
int candidate_count;

// Function prototypes
bool vote(int voter, int rank, string name);
void tabulate(void);
bool print_winner(void);
int find_min(void);
bool is_tie(int min);
void eliminate(int min);

int main(int argc, string argv[])
{
    // Validate the user's input to confirm that the user keyed in the candidates names.
    // Check for invalid usage
    if (argc < 2)
    {
        // i.e. reject if the user only runs ./runoff
        printf("Usage: runoff [candidate ...]\n");
        return 1;
    }

    // Ensure that the number of names keyed in is less than that of MAX_CANDIDATES
    // ./runoff.c Alice Bob Charlie , that would be 4, we need to argc - 1 to accurately store the
    // number of candidates running the election

    // Populate array of candidates
    candidate_count = argc - 1;
    if (candidate_count > MAX_CANDIDATES)
    {
        printf("Maximum number of candidates is %i\n", MAX_CANDIDATES);
        return 2;
    }
    for (int i = 0; i < candidate_count; i++)
    {
        // name of vector is argv[i + 1]
        candidates[i].name = argv[i + 1];
        candidates[i].votes = 0;
        candidates[i].eliminated = false;
    }

    voter_count = get_int("Number of voters: ");
    if (voter_count > MAX_VOTERS)
    {
        printf("Maximum number of voters is %i\n", MAX_VOTERS);
        return 3;
    }

    // Keep querying for votes
    // Look through the number of votes
    for (int i = 0; i < voter_count; i++)
    {

        // Query for each rank
        // Look through number of candidates
        for (int j = 0; j < candidate_count; j++)
        {
            // voter enters their preference
            string name = get_string("Rank %i: ", j + 1);

            // the vote function is called to keep track of all of the preferences
            // Record vote, unless it's invalid
            if (!vote(i, j, name))
            {
                // If at any point, the ballot is deemed to be invalid, the program exits
                printf("Invalid vote.\n");
                return 4;
            }
        }

        printf("\n");
    }

    // Once all of the votes are in, another loop begins:
    // Keep holding runoffs until winner exists
    // this one’s going to keep looping through the runoff process of checking for a winner
    // eliminating the last place candidate until there is a winner

    while (true)
    {
        // Calculate votes given remaining candidates
        // calculate the number of votes
        tabulate();

        // Check if election has been won
        // Print correct winner
        bool won = print_winner();
        if (won)
        {
            break;
        }

        // eliminating the last place candidate until there is a winner
        // Eliminate last-place candidates
        int min = find_min();
        bool tie = is_tie(min);

        // If tie, everyone wins
        if (tie)
        {
            for (int i = 0; i < candidate_count; i++)
            {
                if (!candidates[i].eliminated)
                {
                    printf("%s\n", candidates[i].name);
                }
            }
            break;
        }

        // Eliminate anyone with minimum number of votes
        eliminate(min);

        // Reset vote counts back to zero
        for (int i = 0; i < candidate_count; i++)
        {
            candidates[i].votes = 0;
        }
    }
    return 0;
}

// Record preference if vote is valid
// This function keeps track of all the preferences
// If at any, the ballot is deemed to be invalid, the program exits
// The function takes arguments voter, rank, and name

// For each valid vote, we need to update the global preferences array to indicate that the voter
// has that candidate as their rank preference (where 0 is the first preference, 1 is the second
// preference, etc.) If the preference is successfully recorded, the function should return true;
// the function should return false otherwise (if, for instance, name is not the name of one of the
// candidates).

// preferences[i][j] stores the index of the candidate who is the j-th ranked preference of the i-th
// voter
bool vote(int voter, int rank, string name)
{
    // As the voter enters their preferences, the vote function is called to keep track of all of
    // the preferences. If at any point, the ballot is deemed to be invalid, the program exits.
    // TODO

    // We will loop through each candidates name and compare if with the names that the voter keyed
    // in
    for (int i = 0; i < candidate_count; i++)
    {
        // If it matches (strcmp), we update the global preferences array (i.e. keep track of each
        // voter's preferences)
        // First Voter: Rank 1: Alice , preference[0][0] = 0
        // First Voter: Rank 2: Bob , preference[0][1] = 1
        // First Voter: Rank 3: Charlie, preference[0][2] = 2

        // Third Voter: Rank 1: Bob, preference[2][0] = 1
        // Third Voter: Rank 2: Alice, preference[2][1] = 0
        // Third Voter: Rank 3: Charlie, preference[2][2] = 2
        if (strcmp(candidates[i].name, name) == 0)
        {
            preferences[voter][rank] = i;
            return true;
        }
    }
    return false;
}

// Tabulate votes for non-eliminated candidates
// The function should update the number of votes each candidate has at this stage in the runoff
// At each stage in the runoff, every voter effectively votes for their top-preferred candidate who has not already been eliminated
void tabulate(void)
{
    // look at all of the voters’ preferences and cmpute the current vote totals
    // by looking at each voter’s top choice candidate who hasn’t yet been eliminated
    // TODO

    // We will loop through each vote that was made to add it to the candidates total count
    // looks through each row

    //// First Voter
    // i = 0 , j = 0
    // Rank 1: Alice
    // preference[0][0] = 0

    // i = 0 , j = 1
    // Rank 2: Bob
    // preference[0][1] = 1

    // i = 0 , j = 2
    // Rank 3: Charlie
    // preference[0][2] = 2

    //// First Voter
    // i = 1 , j = 0
    // Rank 1: Alice
    // preference[0][0] = 0

    // i = 1 , j = 1
    // Rank 2: Bob
    // preference[0][1] = 1

    // i = 1 , j = 2
    // Rank 3: Charlie
    // preference[0][2] = 2

    /// As your program goes through each vote, what must it check?
    /// It must check that the candidate has not been eliminated
    /// If not eliminated, then it will add 1 to the candidate's total vote count
    ////// The system must then stop and move on to the next voter's inputs
    // If eliminated, the system will check the next ranked preference of the voter

    //// First Voter
    // System checks preferences[0][0] - Alice
    // sice Alice is eliminated, the loop continues and now checks preferences[0][1] - Bob
    // since Bob is not eliminated, so we will add 1 to Bob's total vote count
    // Since we have taken this Voter's vote into consideration, we need to break out of the
    // loop as we do not want to count the voter that was made for Charlie

    //// Second Voter
    // Same as above

    //// Third Voter
    // System checks preference[2][0] - Bob
    // Since Bob is not eliminated, we will add 1 to Bob's total count
    // Since we have taken this Voter's vote into consideration, we need to break out of the
    // loop as we do not want to count the voter that was made for Alice and Bob
    for (int i = 0; i < voter_count; i++)
    {
        // looks through each column
        for (int j = 0; j < candidate_count; j++)
        {
            if (candidates[preferences[i][j]].eliminated == false)
            {
                candidates[preferences[i][j]].votes++;
                break;
            }
        }
    }
    return;
}

// Print the winner of the election, if there is one

// If any candidate has more than half of the total votes, their name should be printed and the function should return true.
// If nobody has won the election yet, the function should return false.
bool print_winner(void)
{
    // print out the winner if there is one
    // if there is, the program is over

    // But otherwise, the program needs to determine the fewest number of votes anyone still in the election received (via a call to find_min)

    // TODO
    for (int i = 0; i < candidate_count; i++)
    {
        if (candidates[i].votes > voter_count/2)
        {
            printf("%s\n", candidates[i].name);
            return true;
        }
    }
    return false;
}

// Return the minimum number of votes any remaining candidate has
int find_min(void)
{
    // TODO
    int min = voter_count;
    for (int i = 0; i < candidate_count; i++)
    {
        if (candidates[i].votes < min && candidates[i].eliminated == false)
        {
            min = candidates[i].votes;
        }
    }
    return min;
}

// Return true if the election is tied between all candidates, false otherwise
bool is_tie(int min)
{
    // If it turns out that everyone in the election is tied with the same number
    // of votes (as determined by the is_tie function), the election is declared a tie
    // TODO
    int eliminate = 0;
    int counter = 0;
    for (int i = 0; i < candidate_count; i++)
    {
        if (!candidates[i].eliminated)
        {
            eliminate++;
        }
        if (candidates[i].votes == min)
        {
            counter++;
        }
    }
    if (eliminate == counter)
    {
        return true;
    }
    return false;
}

// Eliminate the candidate (or candidates) in last place
void eliminate(int min)
{
    // otherwise, the last-place candidate (or candidates)
    // is eliminated from the election via a call to the eliminate function
    // TODO
    for (int i = 0; i < candidate_count; i++)
    {
        if (candidates[i].votes == min)
        {
            candidates[i].eliminated = true;
        }
    }
    return;
}

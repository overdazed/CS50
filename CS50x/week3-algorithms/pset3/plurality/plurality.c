#include <cs50.h>
#include <stdio.h>
#include <string.h>

// Max number of candidates, constant
#define MAX 9

// Candidates have name and vote count
typedef struct
{
    string name;
    int votes;
} candidate;

// Array of candidates, const 9
candidate candidates[MAX];

// Number of candidates
int candidate_count;

// Function prototypes
bool vote(string name);
void print_winner(void);

int main(int argc, string argv[])
{
    // Check for invalid usage
    if (argc < 2)
    {
        printf("Usage: plurality [candidate ...]\n");
        return 1;
    }

    // Populate array of candidates
    candidate_count = argc - 1;
    if (candidate_count > MAX)
    {
        printf("Maximum number of candidates is %i\n", MAX);
        return 2;
    }
    for (int i = 0; i < candidate_count; i++)
    {
        candidates[i].name = argv[i + 1];
        candidates[i].votes = 0;
    }

    int voter_count = get_int("Number of voters: ");

    // Loop over all voters
    for (int i = 0; i < voter_count; i++)
    {
        string name = get_string("Vote: ");

        // Check for invalid vote
        if (!vote(name))
        {
            printf("Invalid vote.\n");
        }
    }

    // Display winner of election
    print_winner();
}

// Update vote totals given a new vote
bool vote(string name)
{
    // TODO
    // It takes a aingle argument string called name, representing the name of the candidate who was
    // voted for should return bool true = indicated a vote was successfully cast false = indicated
    // it was not

    // Iterate over each candidate, loop through the array of candidates one by one
    for (int i = 0; i < candidate_count; i++)
    {
        // Check if candidate's name matches given name
        // does not work for strings
        // if (name == candidates[i].name)
        if (strcmp(name, candidates[i].name) == 0)
        {
            // If yes, increment candidate's votes and return true
            candidates[i].votes++;
            return true;
        }
    }

    return false;
}

// Print the winner (or winners) of the election
void print_winner(void)
{
    // TODO
    // Find the maximum number of votes
    int max_votes = 0;
    for (int i = 0; i < candidate_count; i++)
    {
        if (candidates[i].votes > max_votes)
        {
            // update the max_votes total
            // assign the value of the right hand side to the left
            max_votes = candidates[i].votes;
        }
    }

    // Print the candidate (or candidates) with maximum votes
    // Loop through the candidates
    for (int i = 0; i < candidate_count; i++)
    {
        // candidates votes is equal to max votes
        // If the candidate got the maximum number of votes
        if (candidates[i].votes == max_votes)
        {
            // print that candidates name
            printf("%s\n", candidates[i].name);
        }
    }
    return;
}

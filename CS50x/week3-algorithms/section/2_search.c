//// LINEAR SEARCH ////

#include <cs50.h>
#include <stdio.h>

typedef struct
{
    string name;
    int votes;
}
candidate;

int main(void)
{
    const int num_candidates = 3;
    candidate candidates[num_candidates];

    candidates[0].name = "Carter";
    candidates[0].votes = 10;

    candidates[1].name = "Yuliia";
    candidates[1].votes = 12;

    candidates[2].name = "Inno";
    candidates[2].votes = 7;

    // TODO: Find highest number of votes
    // What is the highest number of votes?
    // How to use LINEAR SEARCH to find the highest number of votes?
    // define the highest number of votes
    int highest_votes = 0;
    for (int i = 0; i < num_candidates; i++)
    {
        // on what scenario should I update the highest votes?
        // if the votes of candidate[i] is greater than highest_votes
        if (candidates[i].votes > highest_votes)
        {
            // update the highest_votes variable with the highest votes
            highest_votes = candidates[i].votes;
        }
    }
    printf("%i\n", highest_votes);

    // TODO: Print name of candidate with highest votes
    // go though array, ask who has the highest votes, print name
    // loop through every candidate (entire array)
    for (int i = 0; i < num_candidates; i++)
    {
        // does this candidate has the highest number of votes?
        if (candidates[i].votes == highest_votes)
        {
            // If they do, print their name
            printf("%s\n", candidates[i].name);
        }
    }

}


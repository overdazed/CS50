// Prompting the user for 3 scores
// Purpose of this Program is to avarage these scores together
// When you want to sense where you at at some class

#include <cs50.h>
#include <stdio.h>

// global variable outside of main
// will be in scope to every function in this file

// can't be done, because it's outside of main
// const int N = get_int("How many scores should I average?: ");

// Constant
const int N = 3;

// Prototype
float average(int length, int array[]);

int main(void)
{
    // int score1 = 72;
    // int score2 = 73;
    // int score3 = 33;

    // print average
    // print("Average: %f\n", (score1 + score2 + score3) / 3);

    // problem!
    // cast the scores to floats!! Because integer devidet by integer is an integer, it throws away anything after decimal point
    // simplest thing -> change the denominator
    // print("Average: %f\n", (score1 + score2 + score3) / 3.0);


// ARRAY to store the scores, because eventually you make mistakes, and copy pasting is not good

    // int scores[3];
    // scores[0] = 72;
    // scores[1] = 73;
    // scores[2] = 33;
    // scores[3] don't go beyond

    // print("Average: %f\n", (scores[0] + scores[1] + scores[2]) / 3.0);
/// Bad Design ///
//// Better ////
    int scores[3];
    scores[0] = get_int("Score: ");
    scores[1] = get_int("Score: ");
    scores[2] = get_int("Score: ");

    // print("Average: %f\n", (scores[0] + scores[1] + scores[2]) / 3.0);

//// SOLUTION loop ////

    // int scores[3];
    // for (int i = 0; i < 3; i++)
    // {
    //     // use and reuse
    //     // dynamically go to a specific location
    //     scores[i] = get_int("Score: ");
    // }

    // print("Average: %f\n", (scores[0] + scores[1] + scores[2]) / 3.0);

    // int N for scores, set equal to 3
    //// int N = 3;
    // this should be a constant integer // dont want to accidentally change
    // const int N = 3;
    // int scores[N];
    // for (int i = 0; i < N; i++)
    // {
    //     // use and reuse
    //     // dynamically go to a specific location
    //     scores[i] = get_int("Score: ");
    // }

    // print("Average: %f\n", (scores[0] + scores[1] + scores[2]) / (float) N);

//// Make it more dynamic ////

    // no magic number
    // const = to not accidentally change it
    // always make const a CAPITAL LETTER, to draw an eye to it
    // const int N = 3;

    // const int N = get_int("How many scores should I average?: ");

    // Get scores
    int scores[N];
    // iterating from i to N
    for (int i = 0; i < N; i++)
    {
        // assigning each of this scores a return value of get_int
        scores[i] = get_int("Score: ");
    }

    // it's too repetitive
    // scores[0] = get_int("Score: ");
    // scores[1] = get_int("Score: ");
    // scores[2] = get_int("Score: ");

    // Print average
    // change the denominator to a float, so all arithmetic expression will be float
    // printf("Average: %f\n", (scores[0] + scores[1] + scores[2]) / (float) N);

    // not manually
    printf("Average: %f\n", average(N, scores));
}

float average(int length, int array[])
{
    // Calculate average
    // declare variable, initialize to 0
    int sum = 0;

    // iterating up to length
    for (int i = 0; i < length; i++)
    {
        // adding to the sum variable whatever is at the i-location of the array
        sum += array[i];
    }
    // sum divided by the length, cast to float
    return sum / (float) length;
}

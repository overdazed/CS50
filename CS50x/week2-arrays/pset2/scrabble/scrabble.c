// In the game of Scrabble, players create words to score points,
// and the number of points is the sum of the point values of
// each letter in the word.

// A = 1
// B = 3
// C = 3
// D = 2
// E = 1
// F = 4
// G = 2
// H = 4
// I = 1
// J = 8
// K = 5
// L = 1
// M = 3
// N = 1
// O = 1
// P = 3
// Q = 10
// R = 1
// S = 1
// T = 1
// U = 1
// V = 4
// W = 4
// X = 8
// Y = 4
// Z = 10

// For example, if we wanted to score the word “CODE”,
// we would note that the ‘C’ is worth 3 points,
// the ‘O’ is worth 1 point, the ‘D’ is worth 2 points,
// and the ‘E’ is worth 1 point. Summing these,
// we get that “CODE” is worth 7 points.
#include <cs50.h>
#include <ctype.h>
#include <stdio.h>
#include <string.h>

// Points assigned to each letter of the alphabet
int POINTS[] = {1, 3, 3, 2, 1, 4, 2, 4, 1, 8, 5, 1, 3, 1, 1, 3, 10, 1, 1, 1, 1, 4, 4, 8, 4, 10};

int compute_score(string word);

int main(void)
{
    // prompt user for two words
    string word1 = get_string("Player 1: ");
    string word2 = get_string("Player 2: ");

    //// Compute the score of each word ////
    int score1 = compute_score(word1);
    int score2 = compute_score(word2);

    //// Print the winner ////
    if (score1 > score2)
    {
        printf("Player 1 wins!\n");
    }
    else if (score1 < score2)
    {
        printf("Player 2 wins!\n");
    }
    else
    {
        printf("Tie!\n");
    }
}

int compute_score(string word)
{
    // keep track of score
    int score = 0;

    // Compute score for each character
    // find length of word with strlen
    for (int i = 0, len = strlen(word); i < len; i++)
    {
        // calculate score on index, based on upper or lowercase
        if (isupper(word[i]))
        {
            score += POINTS[word[i] - 'A'];
        }
        else if (islower(word[i]))
        {
            score += POINTS[word[i] - 'a'];
        }
    }
    return score;
}

// Calculated the approximate grade level needed to
// comprehend some text.
// The program prints as output "Grade X", where the X
// is the grade level computed, rounded to the nearest integer.

// If the grade level is 16 or higher (equivalent to or greater than a senior undergraduate reading
// level) your program should output "Grade 16+" instead of giving the exact index number.

// If the grade level is less than 1, your program should output
// "Before Grade 1"

// Characteristic of higher reading levels? //
// - Longer words
// - Longer sentences

// Coleman-Liau Index
// L = average number of letters per 100 words.
// S = average number of sentences per 100 words.
// index = 0.0588 * L - 0.296 * S - 15.8
#include <cs50.h>
#include <ctype.h> // for taking a char and assessing wheather or not it is a letter
#include <math.h>
#include <stdio.h>
#include <string.h>

// int count_letters(string s);
// int count_words(string s);
// int count_sentences(string s);
int get_index(string s);

int main(void)
{
    // Prompt the user for some text
    string text = get_string("Text: ");

    // Count the number of letters, words, and sentences in the text
    // int letters = count_letters(text);
    // int words = count_words(text);
    // int sentences = count_sentences(text);

    // Compute the Coleman-Liau index
    // index = 0.0588 * L - 0.296 * S - 15.8

    // L = average number of letters per 100 words
    // the number of letters divided by the number of words, all multiplied by 100.
    // float L = (letters / words) * 100;

    // S = average number of sentences per 100 words in the text
    // number of sentences divided by the number of words, all multiplied by 100.
    // float S = (sentences / words) * 100;
    // Print the grade level

    // float index = 0.0588 * L - 0.296 * S - 15.8

    int index = get_index(text);
    // use round() function!
    if (index < 1)
    {
        printf("Before Grade 1\n");
    }
    else if (index >= 16)
    {
        printf("Grade 16+\n");
    }
    else
    {
        printf("Grade %d\n", index);
    }

    return 0;
}

// If the resulting index number is 16 or higher
// (equivalent to or greater than a senior undergraduate
// reading level), your program should output
// “Grade 16+” instead of outputting an exact index number.
// If the index number is less than 1, your program should output “Before Grade 1”.

// int count_letters(string s)
// {
//     // Return the number of letters in text

//     // Loop through the string and check if every character is a letter

//     // If character is not a letter, don't count

// }

// int count_words(string s)
// {
//     // Return the number of words in text
//     // What does it mean for something to be a word
//     // A word is any sequence of characters separated by a space.

//     // take spaced, add 1
// }

// int count_sentences(string s)
// {
//     // Return the number of sentences in text
//     // For this problem, any period, exclamation point, or question mark indicated a sentence.
// }

int get_index(string s)
{
    int letters = 0, sentences = 0, words = 0;

    for (int i = 0; i < strlen(s); i++)
    {
        // Analyze and go through the piece of text
        // number of letters is the total number of alphabetical characters
        char ch = s[i];
        if (isalpha(ch)) // if the letter is in alphabet, then increment letters
        {
            letters++;
        }

        // if there is a space, increment the word count
        if (isspace(ch))
        {
            words++;
        }

        // if ., !, ? its a sentence
        if (ch == '.' || ch == '!' || ch == '?')
        {
            sentences++;
        }
    }
    // word count + 1
    words++;

    float L = (letters * 100.0f) / words; // to specify as float
    float S = (sentences * 100.0f) / words;

    // plug in
    // foating number, round up to the next high integer
    return round(0.0588 * L - 0.296 * S - 15.8);
}

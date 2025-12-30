#include <cs50.h>
#include <ctype.h> // toupper
#include <stdio.h>
#include <string.h> // for the length

int main(void)
{
    // to know what the string is initially
    string s = get_string("Before: ");
    printf("After:  ");
    for (int i = 0, n = strlen(s); i < n; i++)
    {
        // force these letters to uppercase

        // if the current letter in the string at location [i]
        // is greater than or equal to lowercase a AND that letter is less than or equal to a lowercase 'z'
        // If lowercase between a and z

        if (s[i] >= 'a' && s[i] <= 'z')
        //{
            // fragile
            // force it to uppercase
            // https://www.virtualuniversity.ch/software/ascii/ascii-tabelle.gif
            // printf("%c", s[i] - 32);

            // whatever the value of lowercase 'a' is - whatever the value of uppercase 'A' is
            // printf("%c", s[i] - ('a') - ('A'));

            // BETTER WAY
            // use #include <ctype.h>
            // instead of doing math, use a function 'toupper' pass to it whatever current character is in s at location [i]
            // the documentation tells you if c is already uppercase it passes through for you
            // printf("%c", toupper(s[i]));
        //}

        // you don't need to ask this question with "toupper"
        // otherwise print out unchanged character
        // if it's not lowercase
        // Maybe already uppercase
        // Maybe punctuation
        // else
        // {
        //    printf("%c", s[i]);
        // }
        printf("%c", toupper(s[i]));
    }
    printf("\n");
}

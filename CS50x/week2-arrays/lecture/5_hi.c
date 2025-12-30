#include <cs50.h>
#include <stdio.h>

int main(void)
{
    // string is just an array of characters
    // the computer knows when the string is done, when it reaches the last array of 00000000
    // every string is n+1 byte for the zero value
    // \0 char based representation of zero,
    // NUL = the zero byte that determinates the end of the string

    // create an array of two strings
    string words[2];

    words[0] = "HI!";
    words[1] = "BYE!";

    // string s = "HI!";
    // string t = "BYE!";

    // 1.
    // char c1 = 'H';
    // char c2 = 'I';
    // char c3 = '!';

    // 2.
    // printf("%c%c%c\n", c1, c2, c3);

    // 3.
    printf("%i%i%i\n", c1, c2, c3); 

    // printf("%s\n", words[0]);
    // printf("%s\n", words[1]);
    // printf("%c%c%c\n", words[0][0], words[0][1], words[0][2]);
    // printf("%c%c%c%c\n", words[1][0], words[1][1], words[1][2], words[1][3]);

    // also prints 'B'
    printf("%i %i %i %i %i\n", words[0][0], words[0][1], words[0][2], words[0][3], words[0][4]);

    // printf("%s\n", s);
    // printf("%s\n", t);

    // printf("%c%c%c\n", s[0], s[1], s[2]);

    // print NUL
    // printf("%i %i %i %i\n", s[0], s[1], s[2], s[3]);

    // printf("%c%c%c\n", c1, c2, c3);
    // print ASCII numbers
    // printf("%i %i %i\n", c1, c2, c3);

}

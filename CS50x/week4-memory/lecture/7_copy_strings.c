#include <cs50.h>
#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void)
{
    // string s = get_string("s: ");
    // string t = s;

    char *s = get_string("s: ");
    // if get_string returns NULL, exit the program
    if (s == NULL)
    {
        return 1;
    }

    // char *t = s;

    // to figure out how many bites I want for the copy
    // add 1 for the NuL \0 character, to make sure we aren't undercounting
    char *t = malloc(strlen(s) + 1);

    // free is the apposite of malloc

    // if nothing in t, abort the program
    if (t == NULL)
    {
        return 1;
    }

    //// THERE IS ANOTHER FUNCTION FOR THIS /////
    // for (int i = 0; i < strlen(s); i++)
    // to not call strlen 4-5 different times
    for (int i = 0, n = strlen(s); i <= n; i++)
    {
        // copy into the i-th location of t[i] whatever is in the i-th location of s[i]

        // this does not copy s into t
        // you need to also copy \0
        // either i <= n, or i < n + 1
        t[i] = s[i];
    }
    ////////////////////////////////////////////

    /// ANOTHER FUNCTION FOR ABOVE ///
    // copies s into t
    // strcpy(destination, source);
    strcpy(t, s);

    if (strlen(t) > 0)
    {
        //capitalize the first letter in t, but not in s
        // use ctype.h
        t[0] = toupper(t[0]);
    }

    // they are pointing to the same thing
    printf("%s\n", s);
    printf("%s\n", t);

    // t is what I malloced
    free(t);
    // signify success
    return 0;
}

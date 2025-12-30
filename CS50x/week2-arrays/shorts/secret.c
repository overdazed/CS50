#include <cs50.h>
#include <stdio.h>
#include <string.h>

bool check_phrase(string);

int main(void)
{
    string phrase = get_string("What's the secret phrase? ");

    bool correct = check_phrase(phrase);

    if (correct == true)
    {
        printf("Come on in!\n");
    }
}

bool check_phrase(string phrase)
{
    string password = "Please";

    // you can't compare string like that
    //if (phrase == password)
    // if these strings are equivalent, return true
    if (strcmp(phrase, password) == 0)
    {
        return true;
    }
    return false;
}

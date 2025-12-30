#include <cs50.h>
#include <stdio.h>

int main(int argc, string argv[])
{
    // only execute if human gave command-line argument
    // otherwise don't print default message

    if (argc != 2)
    {
        // error message
        printf("Missing command-line argument\n");
        // return error code ID
        // diagnostically useful
        return 1534;
    }
    // else if argc == 2
    // if it returns 0 = success
    printf("hello, %s\n", argv[1]);
    return 0;
}

// secret 0
// type in prompt 'echo $?'

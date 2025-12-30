#include <cs50.h>
#include <stdio.h>

// int main(void)
// {
//     // old school of getting the user input
//     string name = get_string("What's your name? ");
//     printf("hello, %s\n", name);
// }


// command-line argument
int main(int argc, string argv[])
{
    // argv[0] = initial run function like ./greet
    // printf("hello, %s\n", argv[0]);

    // argv[1], argv[2], ... = additional words that is typed in
    // printf("hello, %s\n", argv[1]);

    // prints (null)
    // printf("hello, %s\n", argv[2]);

    // if there are two arguments in the command line, then..
    // if (argc == 2)
    // {
    //     // print second argument
    //     printf("hello, %s\n", argv[1]);
    // }
    // // if the human did not get exactly two arguments at the prompt
    // // print default value
    // else
    // {
    //     printf("hello, world\n");
    // }


    // combine ideas, when you don't know how many words there gonna be

    // a loop that iterates argc-number of times, once for every word at the prompt
    for (int i = 0; i < argc; i++)
    {
        // print out argv[i], which is the i-word in that array from left to right
        printf("%s\n", argv[i]);
    }

}

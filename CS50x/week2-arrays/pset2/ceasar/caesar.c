// TO DO

// Get key
// Get plaintext
// Encipher
// Print ciphertext

// Get plaintext
    // string plaintext = get_string("plaintext: ");
    // plaintext = "Hello";
    // plaintext[0] -> 'H'
    // plaintext[1] -> 'e'
    // plaintext[2] -> 'l'
    // strlen(plaintext) -> 5

    // Encipher the Plaintext
    // Shift all the letters by the key

    // Encipher one character
    // If its alphabetic, shift plaintext character by key, preserving case.
    // If not alphabetic, leave the character as-is.
    // isalpha
    // isupper
    // islower

    // ASCII
    // 'A' > 65
    // 'a' > 97

    // char c = 'A' + 1;
    // printf("%c", c); -> prints letter 'B'

    // char c = 'Z' + 1; // Z = 25
    // printf("%c", c); // -> prints '[' should print 'A'

    // Ci = (pi + k) % 26
    // i-th character of ciphertext
    // pi = i-th character of the plaintext + key
    // take that result and modulo 26
    // take the remainder, this whole value and divide by 26

    // A | B | C | D | E | ... | Z
    // 0 | 1 | 2 | 3 | 4 | ... | 25

    // Ci = (25 + 1) % 26
    // Ci = (26) % 26
    // Ci = 0

    // Convert ASCII to alphabetical index.
    // Shift alphabetical index using formula.
    // Covert result back to ASCII

    // string ciphertext = "hello";

    // printf("ciphertext: %s\n", ciphertext);


#include <cs50.h>
#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include <ctype.h>
#include <string.h>

// int get_index(string s);
bool is_valid_key(string s);
void encrypt(string plaintext, string ciphertext, int k); // void because passing two strings, int. Changes the ciphertext

// Take the key as an command line argument
int main(int argc, string argv[])
{
    // argv[0] -> name of the program
    // argv[1] -> key
    // argv[1] is the string '3' // use stdlib.h // atoi converts a string into a number
    if (argc != 2 || !is_valid_key(argv[1])) //&& (argv[1] != isdigit number)
    {
        // remind user to input a key
        // ./ceasar key
        printf("Usage: ./ceasar key\n");
        // return error code ID
        // diagnostically useful
        return 1;
    }
    // else if argc == 2
    // if it returns 0 = success
    // printf("hello, %s\n", argv[1]);


    // it should be valid
    int k = atoi(argv[1]);
    string plaintext = get_string("plaintext: ");

    int n = strlen(plaintext);
    char ciphertext[n+1]; // characters of the plain text encrypted, but hat nuL \0
    encrypt(plaintext, ciphertext, k);


    printf("ciphertext: %s\n", ciphertext);
    return 0;
}

void encrypt(string plaintext, string ciphertext, int k)
{
    // Go through individual characters in the plaintext and encrypt it
    // i is not in scope
    // declare i
    int i = 0;
    for(i = 0; i < strlen(plaintext); i++)
    {
        // Get the current character
        char ch = plaintext[i];

        if (isalpha(ch))
        {
            // Make all changes in lowercase, convert the uppercase letters back to uppercase
            // Encrypt
            // Ci = (pi + k) % 26
            // pi = current char as int (a -> 0, b -> 1, ...)
            // encrypt only if in alphabet
            char temp = tolower(ch);
            int pi = temp - 'a';
            // char ci = (pi + k) % 26; // ci in return is an int
            // look what the int is corresponding to
            // add up the 'a'
            char ci = (pi + k) % 26 + 'a';
            // Check if original letter was uppercase or lowercase
            // islower original character
            // ternary operators
            // if it is lowercase, then you just have ci, else convert to upper
            ciphertext[i] = islower(ch) ? ci : toupper(ci);

        }
        else // leave it as it is
        {
            ciphertext[i] = ch;
        }
    }
    // We have our ciphertext
    // We passed in a ciphertext buffer, all strings are terminated by \0 char
    ciphertext[i] = '\0';
}

bool is_valid_key(string s)
{
    // 13, 34, 25 valid keys
    // 13x not valid
    for(int i = 0; i < strlen(s); i++)
    {
        char ch = s[i];
        if(!isdigit(ch))
        {
            return false;
        }
    }
    return true;
}

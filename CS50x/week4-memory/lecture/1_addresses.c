#include <cs50.h> // to have string
#include <stdio.h>

int main(void)
{
    // int n = 50;
    // 1. printf("%i\n", n);
    // 2. int *p = &n;
    // 2. printf("%p\n", p);
    // 3. printf("%p\n", &n);

    // int *p = &n;
    // printf("%i\n", *p);

    // string is undeclared, because it doesn't exist in .c by default
    string s = "HI!";
    // 1. printf("%s\n", s);
    // print out what is inside of s
    // prints out a bigger hex address
    printf("%p\n", s);
    // print out the addresses of the first character of s, second... using array notation
    printf("%p\n", &s[0]);
    printf("%p\n", &s[1]);
    printf("%p\n", &s[2]);
    printf("%p\n", &s[3]);
}

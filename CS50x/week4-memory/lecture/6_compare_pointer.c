#include <cs50.h>
#include <stdio.h>
#include <string.h>

int main(void)
{
    // string s = get_string("s: ");
    // string t = get_string("t: ");

    char *s = get_string("s: ");
    char *t = get_string("t: ");

    printf("%s\n", s);
    printf("%s\n", t);

    // see where s and t are
    printf("%p\n", s);
    printf("%p\n", t);
}

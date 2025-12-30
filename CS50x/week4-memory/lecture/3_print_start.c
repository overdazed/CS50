#include <stdio.h>

int main(void)
{
    char *s = "HI!";
    // starts at printing at location s+1
    printf("%s\n", s + 3);
}

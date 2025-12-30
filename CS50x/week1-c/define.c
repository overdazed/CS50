#include <stdio.h>

// breadcrumb for the compiler
//void meow(void);
void meow(int n);

int main(void)
{
    meow(5);
    // for (int i = 0; i < 3; i++)
    // {
    //     meow();
    // }
}

//void doesnt give you something back like get_string or get_int
//(void) = it takes no inputs
// void meow(void)
// {
//     printf("meow\n");
// }

// take an argument "int n"
void meow(int n)
{
    for (int i = 0; i < n; i++)
    {
        printf("meow\n");
    }
}

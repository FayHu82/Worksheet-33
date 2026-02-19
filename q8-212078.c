#include <stdio.h>
#include <cs50.h>

int main(void)
{
    int number = get_int("Enter an integer: ");

    printf("You entered: %d\n", number);

    return 0;
}

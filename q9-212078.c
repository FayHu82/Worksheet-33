#include <stdio.h>
#include <cs50.h>

int main(void)
{
    float number = get_float("Enter a float number: ");

    printf("You entered: %.2f\n", number);

    return 0;
}

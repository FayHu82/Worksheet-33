#include <stdio.h>
#include <cs50.h>

int main(void)
{
    char letter = get_char("Enter a character: ");

    printf("You entered: %c\n", letter);

    return 0;
}

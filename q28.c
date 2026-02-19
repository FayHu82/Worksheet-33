#include <stdio.h>

int main(void)
{
    int num;


    printf("Enter a number: ");
    scanf("%d", &num);

    
    if (num >= 1 && num <= 100)
    {
        printf("The number is in the range 1 to 100.\n");
    }
    else
    {
        printf("The number is not in the range 1 to 100.\n");
    }

    return 0;
}

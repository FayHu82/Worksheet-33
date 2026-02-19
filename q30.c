#include <stdio.h>

int main(void)
{
    int num1, num2, num3;

   
    printf("Enter first number: ");
    scanf("%d", &num1);

    printf("Enter second number: ");
    scanf("%d", &num2);

    printf("Enter third number: ");
    scanf("%d", &num3);

    // Compare the numbers
    if (num1 > num2 && num1 > num3)
    {
        printf("The largest number is %d\n", num1);
    }
    else if (num2 > num1 && num2 > num3)
    {
        printf("The largest number is %d\n", num2);
    }
    else if (num3 > num1 && num3 > num2)
    {
        printf("The largest number is %d\n", num3);
    }
    else
    {
        printf("There is a tie among the largest numbers.\n");
    }

    return 0;
}

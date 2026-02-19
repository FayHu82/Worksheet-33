#include <stdio.h>

int main(void)
{
    int arr[5];
    int sum = 0;


    printf("Enter 5 integers:\n");
    for (int i = 0; i < 5; i++)
    {
        scanf("%d", &arr[i]);
    }


    for (int i = 0; i < 5; i++)
    {
        sum += arr[i];
    }

    
    printf("Sum = %d\n", sum);

    return 0;
}

#include <stdio.h>

int main(void)
{
    float temp;


    printf("Enter temperature: ");
    scanf("%f", &temp);


    if (temp < 20.0)
    {
        printf("Cold\n");
    }
    else if (temp <= 30.0)
    {
        printf("Warm\n");
    }
    else                     
    {
        printf("Hot\n");
    }

    return 0;
}

#include <stdio.h>

int main(void)
{
    int n;
    scanf("%d", &n);
    if (n < 0)
    {
        printf("Error");
    }
    else if (n == 0)
    {
        printf("No");
    }
    else if (n % 3 ==0)
    {
        printf("UP");
    }
    else if (n % 5 == 0)
    {
        printf("Go");
    }
    else if (n == 0)
    {
        printf("!!");
    }
    else
    {
        printf("No");
    }
    return 0;
}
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
    else
    {
        int printed = 0;

        if (n % 3 == 0)
        {
            printf("Up");
            printed = 1;
        }
        if (n % 5 == 0)
        {
            printf("Go");
            printed = 1;
        }
        if (n % 7 == 0)
        {
            printf("!!");
            printed = 1;
        }
        if (n % 3 != 0 && n % 5 != 0 && n % 7 != 0)
        {
            printf("No");
        }
        (void)printed;
    }

    return 0;
}
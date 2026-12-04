#include <stdio.h>
int main()
{
    int i, n, max, smax;

    while (1)
    {
        printf("How many numbers do you want to enter ?;");
        scanf("%d", &n);
        if (n >= 2)
        {
            break;
        }
        printf("Enter at least 2 numbers.\n");
    }
    int ar[n];

    printf("Enter the number 1:");
    scanf("%d", &ar[0]);
    max = ar[0];
    smax = ar[0];

    for (i = 1; i < n; i++)
    {
        printf("Enter the number %d:", i);
        scanf("%d", &ar[i]);

        if (ar[i] > max)
        {
            smax = max;
            max = ar[i];
        }
        else if (ar[i] > smax && ar[i] < max)
            smax = ar[i];
    }

    printf("%d is Max number.\n", max);
    printf("%d is Second Max number.\n", smax);
    return 0;
}
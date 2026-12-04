#include <stdio.h>
int main()
{
    int i, a[10], b[10], c[10];
    printf("Enter 10 array.\n");

    for (i = 0; i < 10; i++)
    {
        printf("Enter the number %d:", i + 1);
        scanf("%d", &a[i]);
    }

    printf("Enter another 10 array.\n");
    for (i = 0; i < 10; i++)
    {
        printf("Enter the number %d:", i + 1);
        scanf("%d", &b[i]);
    }

    for (i = 0; i < 10; i++)
    {
        c[i] = a[i] + b[i];
    }
    for (i = 0; i < 10; i++)
    {
        printf("Third array %d:%d\n", i, c[i]);
    }

    return 0;
}
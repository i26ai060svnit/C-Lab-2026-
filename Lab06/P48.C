#include <stdio.h>
int main()
{
    int i, a[10], b[10], c[10];
    printf("Enter  10 array(a).\n");

    for (i = 0; i < 10; i++)
    {
        printf("Enter the number %d:", i + 1);
        scanf("%d", &a[i]);
    }

    printf("Enter another 10 array(b).\n");
    for (i = 0; i < 10; i++)
    {
        printf("Enter the number %d:", i + 1);
        scanf("%d", &b[i]);
    }

    for (i = 0; i < 10; i++)
    {
        c[i] = a[i];
        a[i] = b[i];
        b[i] = c[i];
    }
    printf("After swaping.\nArray(a)\n");
    for (i = 0; i < 10; i++)
    {
        printf("Array %d:%d\n", i + 1, a[i]);
    }

    printf("After swaping.\nArray(b)\n");
    for (i = 0; i < 10; i++)
    {
        printf("Array %d:%d\n", i + 1, b[i]);
    }

    return 0;
}
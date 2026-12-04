#include <stdio.h>
int main()
{
    int i, j, n;
    printf("How many numbers do you want to enter?");
    scanf("%d", &n);
    while (1)
    {
        if (n >= 2)
        {
            break;
        }
        printf("Enter at least 2 numbers.\n");
    }
    int a[n], b[n];
    for (i = 0; i < n; i++)
    {
        printf("Enter the number %d:", i + 1);
        scanf("%d", &a[i]);
    }
    for (i = 0, j = n - 1; i < n && j >= 0; j--, i++)
    {
        b[j] = a[i];
    }

    for (i = 0; i < n; i++)
    {
        a[i] = b[i];
    }
    for (i = 0; i < n; i++)
    {
        printf("a[%d]=%d\n", i + 1, a[i]);
    }
    return 0;
}

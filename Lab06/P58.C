#include <stdio.h>
int main()
{
    int i, n, s, m = 0;
    printf("How many array do want to store?\n");
    scanf("%d", &n);
    int a[n];
    for (i = 0; i < n; i++)
    {
        printf("Enter the number %d:", i + 1);
        scanf("%d", &a[i]);
    }

    printf("Which number you want to search?\n");
    scanf("%d", &s);
    for (i = 0; i < n; i++)
    {
        if (s == a[i])
        {
            m = 2;
            break;
        }
        else
        {
            m = 1;
        }
    }
    if (m == 2)
    {
        printf("The number %d is found at position %d (index %d).", s, i + 1, i);
    }
    else if (m == 1)
    {
        printf("Not Found!");
    }
    return 0;
}
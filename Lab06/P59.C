#include <stdio.h>
int main()
{
    int i, n, s, m = 0;
    printf("How many numbers do want to enter?\n");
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
            m++;
        }
    }
    printf("%d occurs %d times.", s, m);

    return 0;
} 
#include <stdio.h>
int max(int a[], int n)
{
    int i, s;
    s = a[0];
    for (i = 0; i < n; i++)
    {
        if (a[i] > s)
        {
            s = a[i];
        }
    }
    return s;
}
int main()
{
    int n;
    printf("Hoe many do want to enter?");
    scanf("%d", &n);

    int i, a[n];

    for (i = 0; i < n; i++)
    {
        printf("Enter number %d:", i + 1);
        scanf("%d", &a[i]);
    }
    printf("Max number is %d", max(a, n));
    return 0;
}
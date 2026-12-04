#include <stdio.h>
int p(int n)
{
    int i;
    if (n <= 1)

        return 0;

    for (i = 2; i < n; i++)
    {
        if (n % i == 0)

            return 0;
    }

    return 1;
}
int main()
{
    int n;
    printf("Enter the number:");
    scanf("%d", &n);
    printf("%d", p(n));

    return 0;
}
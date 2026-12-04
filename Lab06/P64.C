#include <stdio.h>
int f(int n)
{
    int i, a, b, s;
    a = 0;
    b = 1;
    printf("%d, %d, ", a, b);
    for (i = 3; i <= n; i++)
    {

        s = a + b;
        a = b;
        b = s;
        printf("%d, ", s);
    }
    return 0;
}
int main()
{
    int n;
    printf("Enter the number:");
    scanf("%d", &n);
    f(n);
    return 0;
}
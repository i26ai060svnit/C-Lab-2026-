#include <stdio.h>
int Palidrome(int n)
{
    int s, t, r;
    s = 0;
    r = 0;
    t = n;
    while (t != 0)
    {
        r = t % 10;
        s = r + (s * 10);
        t = t / 10;
    }
    if (s == n)
    {
        printf("%d is Palidrome number.", n);
    }
    else
    {
        printf("%d is not Palidrome number.", n);
    }
    return 0;
}
int main()
{
    int n;
    printf("Enter the number:");
    scanf("%d", &n);
    Palidrome(n);

    return 0;
}
#include<stdio.h>
int oddeven(int n)
{
if (n%2==0)
{
    printf("%d is Even",n);
}
else
{
    printf("%d is Odd",n);
}
return 0;
}
int main()
{
    int n;
    printf("Enter the number:");
    scanf("%d",&n);
    oddeven(n);
}
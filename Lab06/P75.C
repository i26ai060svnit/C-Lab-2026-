#include <stdio.h>
int strcomp(const char s1[], const char s2[])
{
    int i = 0;

    while (s1[i] != '\0' && s1[i] == s2[i])
    {
        i++;
    }

    unsigned char c1 = s1[i];
    unsigned char c2 = s2[i];

    if (c1 > c2)
        return 1;
    else if (c1 < c2)
        return -1;
    else
        return 0;
}

int main(void)
{
    char s1[10] = "Patel";
    char s2[10] = "Krunal";

    printf("s1:%s\n", s1);
    printf("s2:%s\n", s2);

    int result = strcomp(s1, s2);
    printf("The result is %d\n", result);
    return 0;
}
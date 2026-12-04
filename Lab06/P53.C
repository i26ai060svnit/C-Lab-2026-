#include <stdio.h>
int main()
{
    int a[3][3], i, j, c;

    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            printf("Enter the number for matrix(3x3)[%d][%d]", i + 1, j + 1);
            scanf("%d", &a[i][j]);
        }
    }

    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            printf("%d\t", a[i][j]);
        }
        printf("\n");
    }

    for (i = 0; i < 3; i++)
    {
        c = 0;
        for (j = 0; j < 3; j++)
        {
            c = c + a[i][j];
        }
        printf("Sum of row %d:%d\n", i + 1, c);
    }

    return 0;
}
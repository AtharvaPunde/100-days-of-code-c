/*
* Name : Atharva Punde
* Roll : 560041860
* Day  : 40  Question: 79
*
* PROBLEM STATEMENT:
Q79: Perform diagonal traversal of a matrix.
*/

#include <stdio.h>
int main()
{
    int a[100][100], r, c, i, j, d, s, e, first = 1;
    scanf("%d%d", &r, &c);
    for (i = 0; i < r; i++)
        for (j = 0; j < c; j++)
            scanf("%d", &a[i][j]);
    for (d = 0; d < r + c - 1; d++)
    {
        s = d < c ? 0 : d - c + 1;
        e = d < r ? d : r - 1;
        if (d % 2 == 0)
        {
            for (i = e; i >= s; i--)
            {
                j = d - i;
                if (!first)
                    printf(" ");
                printf("%d", a[i][j]);
                first = 0;
            }
        }
        else
        {
            for (i = s; i <= e; i++)
            {
                j = d - i;
                if (!first)
                    printf(" ");
                printf("%d", a[i][j]);
                first = 0;
            }
        }
    }
    return 0;
}

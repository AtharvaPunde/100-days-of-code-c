/*
* Name : Atharva Punde
* Roll : 560041860
* Day  : 38  Question: 75
*
* PROBLEM STATEMENT:
Q75: Add two matrices.
*/

#include <stdio.h>
int main()
{
    int a[100][100], b[100][100], r, c, i, j;
    scanf("%d%d", &r, &c);
    for (i = 0; i < r; i++)
        for (j = 0; j < c; j++)
            scanf("%d", &a[i][j]);
    scanf("%d%d", &r, &c);
    for (i = 0; i < r; i++)
        for (j = 0; j < c; j++)
            scanf("%d", &b[i][j]);
    for (i = 0; i < r; i++)
    {
        for (j = 0; j < c; j++)
            printf("%d ", a[i][j] + b[i][j]);
        printf("\n");
    }
    return 0;
}

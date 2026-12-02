/*
* Name : Atharva Punde
* Roll : 560041860
* Day  : 39  Question: 78
*
* PROBLEM STATEMENT:
Q78: Find the sum of main diagonal elements for a square matrix.
*/

#include <stdio.h>
int main()
{
    int a[100][100], r, c, i, j, sum = 0;
    scanf("%d%d", &r, &c);
    for (i = 0; i < r; i++)
        for (j = 0; j < c; j++)
            scanf("%d", &a[i][j]);
    for (i = 0; i < r && i < c; i++)
        sum += a[i][i];
    printf("%d", sum);
    return 0;
}

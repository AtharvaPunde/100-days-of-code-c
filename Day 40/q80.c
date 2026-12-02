/*
* Name : Atharva Punde
* Roll : 560041860
* Day  : 40  Question: 80
*
* PROBLEM STATEMENT:
Q80: Multiply two matrices.
*/

#include <stdio.h>
int main()
{
    int a[100][100], b[100][100], r1, c1, r2, c2, i, j, k, sum;
    scanf("%d%d", &r1, &c1);
    for (i = 0; i < r1; i++)
        for (j = 0; j < c1; j++)
            scanf("%d", &a[i][j]);
    scanf("%d%d", &r2, &c2);
    for (i = 0; i < r2; i++)
        for (j = 0; j < c2; j++)
            scanf("%d", &b[i][j]);
    for (i = 0; i < r1; i++)
    {
        for (j = 0; j < c2; j++)
        {
            sum = 0;
            for (k = 0; k < c1; k++)
                sum += a[i][k] * b[k][j];
            printf("%d ", sum);
        }
        printf("\n");
    }
    return 0;
}

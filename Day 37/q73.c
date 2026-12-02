/* 
* Name : Atharva Punde 
* Roll : 560041860
* Day  : 37  Question: 73
*
* PROBLEM STATEMENT:
Q73: Find the sum of each row of a matrix and store it in an array.
*/

#include <stdio.h>

int main()
{
    int a[100][100], rowSum[100], r, c, i, j;

    scanf("%d %d", &r, &c);

    for (i = 0; i < r; i++)
    {
        rowSum[i] = 0;

        for (j = 0; j < c; j++)
        {
            scanf("%d", &a[i][j]);
            rowSum[i] += a[i][j];
        }
    }

    for (i = 0; i < r; i++)
        printf("%d ", rowSum[i]);

    return 0;
}

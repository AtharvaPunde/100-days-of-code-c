/*
* Name : Atharva Punde
* Roll : 560041860
* Day  : 38  Question: 76
*
* PROBLEM STATEMENT:
Q76: Check if a matrix is symmetric.
*/

#include <stdio.h>
int main()
{
    int a[100][100], r, c, i, j, same = 1;
    scanf("%d%d", &r, &c);
    for (i = 0; i < r; i++)
        for (j = 0; j < c; j++)
            scanf("%d", &a[i][j]);
    if (r != c)
        same = 0;
    else
        for (i = 0; i < r; i++)
            for (j = i + 1; j < c; j++)
                if (a[i][j] != a[j][i])
                    same = 0;
    printf(same ? "True" : "False");
    return 0;
}

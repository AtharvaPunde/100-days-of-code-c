/*
* Name : Atharva Punde
* Roll : 560041860
* Day  : 39  Question: 77
*
* PROBLEM STATEMENT:
Q77: Check if the elements on the diagonal of a matrix are distinct.
*/

#include <stdio.h>
int main()
{
    int a[100][100], r, c, i, j, n, ok = 1;
    scanf("%d%d", &r, &c);
    for (i = 0; i < r; i++)
        for (j = 0; j < c; j++)
            scanf("%d", &a[i][j]);
    n = r < c ? r : c;
    for (i = 0; i < n; i++)
        for (j = i + 1; j < n; j++)
            if (a[i][i] == a[j][j])
                ok = 0;
    printf(ok ? "True" : "False");
    return 0;
}

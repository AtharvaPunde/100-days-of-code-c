/*
* Name : Atharva Punde
* Roll : 560041860
* Day  : 57  Question: 107
*
* PROBLEM STATEMENT:
Q107: Find the previous greater element for each array element using nested loops.
*/

#include <stdio.h>
int main()
{
    int a[1000], n, i, j, x;
    scanf("%d", &n);
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);
    for (i = 0; i < n; i++)
    {
        x = -1;
        for (j = i - 1; j >= 0; j--)
            if (a[j] > a[i])
            {
                x = a[j];
                break;
            }
        printf("%d%s", x, i == n - 1 ? "" : ", ");
    }
    return 0;
}

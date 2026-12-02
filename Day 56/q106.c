/*
* Name : Atharva Punde
* Roll : 560041860
* Day  : 56  Question: 106
*
* PROBLEM STATEMENT:
Q106: Find the next greater element for each array element using nested loops.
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
        for (j = i + 1; j < n; j++)
            if (a[j] > a[i])
            {
                x = a[j];
                break;
            }
        printf("%d%s", x, i == n - 1 ? "" : ", ");
    }
    return 0;
}

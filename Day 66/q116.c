/*
* Name : Atharva Punde
* Roll : 560041860
* Day  : 66  Question: 116
*
* PROBLEM STATEMENT:
Q116: Find the two indices whose values add up to the target.
*/

#include <stdio.h>
int main()
{
    int a[10000], n, target, i, j;
    scanf("%d", &n);
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);
    scanf("%d", &target);
    for (i = 0; i < n; i++)
        for (j = i + 1; j < n; j++)
            if (a[i] + a[j] == target)
            {
                printf("%d %d", i, j);
                return 0;
            }
    printf("-1 -1");
    return 0;
}

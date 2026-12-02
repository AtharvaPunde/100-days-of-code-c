/*
* Name : Atharva Punde
* Roll : 560041860
* Day  : 61  Question: 111
*
* PROBLEM STATEMENT:
Q111: Find the first negative integer in every subarray of size k.
*/

#include <stdio.h>
int main()
{
    int a[10000], n, k, i, j, x;
    scanf("%d", &n);
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);
    scanf("%d", &k);
    for (i = 0; i <= n - k; i++)
    {
        x = 0;
        for (j = i; j < i + k; j++)
            if (a[j] < 0)
            {
                x = a[j];
                break;
            }
        printf("%d%s", x, i == n - k ? "" : " ");
    }
    return 0;
}

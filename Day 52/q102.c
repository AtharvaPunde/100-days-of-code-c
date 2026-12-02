/*
* Name : Atharva Punde
* Roll : 560041860
* Day  : 52  Question: 102
*
* PROBLEM STATEMENT:
Q102: Find the index of the ceil of x in a sorted array.
*/

#include <stdio.h>
int main()
{
    int a[1000], n, x, l = 0, h, m, ans = -1, i;
    scanf("%d", &n);
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);
    scanf("%d", &x);
    h = n - 1;
    while (l <= h)
    {
        m = l + (h - l) / 2;
        if (a[m] >= x)
        {
            ans = m;
            h = m - 1;
        }
        else
            l = m + 1;
    }
    printf("%d", ans);
    return 0;
}

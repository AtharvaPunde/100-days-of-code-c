/*
* Name : Atharva Punde
* Roll : 560041860
* Day  : 62  Question: 112
*
* PROBLEM STATEMENT:
Q112: Find the maximum sum of a contiguous subarray using Kadane algorithm.
*/

#include <stdio.h>
int main()
{
    int a[10000], n, i;
    long long cur, best;
    scanf("%d", &n);
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);
    cur = best = a[0];
    for (i = 1; i < n; i++)
    {
        cur = a[i] > (cur + a[i]) ? a[i] : cur + a[i];
        if (cur > best)
            best = cur;
    }
    printf("%lld", best);
    return 0;
}

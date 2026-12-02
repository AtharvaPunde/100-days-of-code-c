/*
* Name : Atharva Punde
* Roll : 560041860
* Day  : 59  Question: 109
*
* PROBLEM STATEMENT:
Q109: Find the maximum sum of all subarrays of size k.
*/

#include <stdio.h>
int main()
{
    int a[10000], n, k, i;
    long long sum = 0, best;
    scanf("%d", &n);
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);
    scanf("%d", &k);
    for (i = 0; i < k; i++)
        sum += a[i];
    best = sum;
    for (i = k; i < n; i++)
    {
        sum += a[i] - a[i - k];
        if (sum > best)
            best = sum;
    }
    printf("%lld", best);
    return 0;
}

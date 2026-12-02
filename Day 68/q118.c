/*
* Name : Atharva Punde
* Roll : 560041860
* Day  : 68  Question: 118
*
* PROBLEM STATEMENT:
Q118: Find the missing number from the integers 0 through n.
*/

#include <stdio.h>
int main()
{
    int a[10000], n, i;
    long long sum = 0;
    scanf("%d", &n);
    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
        sum += a[i];
    }
    printf("%lld", (long long)n * (n + 1) / 2 - sum);
    return 0;
}

/*
* Name : Atharva Punde
* Roll : 560041860
* Day  : 54  Question: 104
*
* PROBLEM STATEMENT:
Q104: Find the pivot integer x between 1 and n.
*/

#include <stdio.h>
int main()
{
    long long n, l = 1, h, m, total;
    scanf("%lld", &n);
    total = n * (n + 1) / 2;
    h = n;
    while (l <= h)
    {
        m = l + (h - l) / 2;
        if (m * m == total)
        {
            printf("%lld", m);
            return 0;
        }
        if (m * m < total)
            l = m + 1;
        else
            h = m - 1;
    }
    printf("-1");
    return 0;
}

/*
* Name : Atharva Punde
* Roll : 560041860
* Day  : 69  Question: 119
*
* PROBLEM STATEMENT:
Q119: Find the one repeated element in an integer array.
*/

#include <stdio.h>
int main()
{
    int seen[10001] = {0}, n, i, x;
    scanf("%d", &n);
    for (i = 0; i < n; i++)
    {
        scanf("%d", &x);
        if (x >= 0 && x <= 10000 && seen[x])
        {
            printf("%d", x);
            return 0;
        }
        if (x >= 0 && x <= 10000)
            seen[x] = 1;
    }
    return 0;
}

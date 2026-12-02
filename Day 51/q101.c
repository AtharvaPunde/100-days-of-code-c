/*
* Name : Atharva Punde
* Roll : 560041860
* Day  : 51  Question: 101
*
* PROBLEM STATEMENT:
Q101: Find the first and last occurrence of a target in a sorted array.
*/

#include <stdio.h>
int main()
{
    int a[1000], n, x, i, f = -1, l = -1;
    scanf("%d", &n);
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);
    scanf("%d", &x);
    for (i = 0; i < n; i++)
        if (a[i] == x)
        {
            if (f < 0)
                f = i;
            l = i;
        }
    printf("%d,%d", f, l);
    return 0;
}

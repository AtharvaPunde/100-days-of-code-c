/* 
* Name : Atharva Punde 
* Roll : 560041860
* Day  : 23  Question: 46
*
* PROBLEM STATEMENT:
Q66: Insert an element in a sorted array at the appropriate position.
*/

#include <stdio.h>

int main()
{
    int a[100], n, x, i, j;

    scanf("%d", &n);

    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    scanf("%d", &x);

    i = n - 1;

    while (i >= 0 && a[i] > x)
    {
        a[i + 1] = a[i];
        i--;
    }

    a[i + 1] = x;
    n++;

    for (j = 0; j < n; j++)
        printf("%d ", a[j]);

    return 0;
}
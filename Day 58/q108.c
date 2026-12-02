/*
* Name : Atharva Punde
* Roll : 560041860
* Day  : 58  Question: 108
*
* PROBLEM STATEMENT:
Q108: Print the product of all array elements except the element at each index.
*/

#include <stdio.h>
int main()
{
    int a[1000], n, i, j;
    long long p;
    scanf("%d", &n);
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);
    printf("[");
    for (i = 0; i < n; i++)
    {
        p = 1;
        for (j = 0; j < n; j++)
            if (i != j)
                p *= a[j];
        printf("%lld%s", p, i == n - 1 ? "" : ",");
    }
    printf("]");
    return 0;
}

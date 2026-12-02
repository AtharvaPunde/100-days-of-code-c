/*
* Name : Atharva Punde
* Roll : 560041860
* Day  : 60  Question: 110
*
* PROBLEM STATEMENT:
Q110: Find the maximum element in every subarray of size k.
*/

#include <stdio.h>
int main()
{
    int a[10000], n, k, i, j, m;
    scanf("%d", &n);
    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);
    scanf("%d", &k);
    for (i = 0; i <= n - k; i++)
    {
        m = a[i];
        for (j = i + 1; j < i + k; j++)
            if (a[j] > m)
                m = a[j];
        printf("%d%s", m, i == n - k ? "" : " ");
    }
    return 0;
}

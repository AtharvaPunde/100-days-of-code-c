/*
* Name : Atharva Punde
* Roll : 560041860
* Day  : 67  Question: 117
*
* PROBLEM STATEMENT:
Q117: Merge two sorted arrays into one sorted array.
*/

#include <stdio.h>
int main()
{
    int a[10000], b[10000], c[20000], m, n, i = 0, j = 0, k = 0;
    scanf("%d", &m);
    for (i = 0; i < m; i++)
        scanf("%d", &a[i]);
    scanf("%d", &n);
    for (j = 0; j < n; j++)
        scanf("%d", &b[j]);
    i = 0;
    j = 0;
    while (i < m && j < n)
        c[k++] = a[i] < b[j] ? a[i++] : b[j++];
    while (i < m)
        c[k++] = a[i++];
    while (j < n)
        c[k++] = b[j++];
    for (i = 0; i < k; i++)
        printf("%d ", c[i]);
    return 0;
}

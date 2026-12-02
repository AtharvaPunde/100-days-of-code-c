/* 
* Name : Atharva Punde 
* Roll : 560041860
* Day  : 23  Question: 46
*
* PROBLEM STATEMENT:
Q63: Merge two arrays.
*/
#include <stdio.h>
int main()
{
    int a[100], b[100]; 
    int n, m, i;
    printf("Enter no. of elements in array 1: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
        scanf("%d", &a[i]);

    printf("Enter no. of elements in array 2: ");
    scanf("%d", &m);

    for(i = 0; i < m; i++)
        scanf("%d", &b[i]);

    for(i = 0; i < m; i++)
        a[n+i] = b[i];

    for(i = 0; i < n+m; i++)
        printf("%d ", a[i]);

    return 0;
}
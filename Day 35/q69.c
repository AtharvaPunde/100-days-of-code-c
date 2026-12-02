/* 
* Name : Atharva Punde 
* Roll : 560041860
* Day  : 23  Question: 46
*
* PROBLEM STATEMENT:
Q69: Find the second largest element in an array.
*/

#include <stdio.h>

int main()
{
    int a[100], n, i, j, temp;

    scanf("%d", &n);

    for (i = 0; i < n; i++)
        scanf("%d", &a[i]);

    for (i = 0; i < n; i++)
    {
        for (j = i + 1; j < n; j++)
        {
            if (a[i] < a[j])
            {
                temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }

    printf("%d", a[1]);

    return 0;
}
/*
* Name : Atharva Punde
* Roll : 560041860
* Day  : 55  Question: 105
*
* PROBLEM STATEMENT:
Q105: Find the majority element that appears more than half the time.
*/

#include <stdio.h>
int main()
{
    int a[1000], n, i, cand = 0, count = 0, check = 0;
    scanf("%d", &n);
    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
        if (count == 0)
            cand = a[i];
        count += (a[i] == cand) ? 1 : -1;
    }
    for (i = 0; i < n; i++)
        if (a[i] == cand)
            check++;
    if (check > n / 2)
        printf("%d", cand);
    else
        printf("-1");
    return 0;
}

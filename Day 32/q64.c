/* 
* Name : Atharva Punde 
* Roll : 560041860
* Day  : 23  Question: 46
*
* PROBLEM STATEMENT:
Q64: Find the digit that occurs the most times in an integer number.
*/
#include <stdio.h>

int main()
{
    int n, d, i, count, max = 0, ans = 0;

    scanf("%d", &n);

    for (i = 0; i <= 9; i++)
    {
        int temp = n;
        count = 0;

        while (temp > 0)
        {
            d = temp % 10;

            if (d == i)
                count++;

            temp = temp / 10;
        }

        if (count > max)
        {
            max = count;
            ans = i;
        }
    }

    printf("Most frequent digit = %d", ans);

    return 0;
}

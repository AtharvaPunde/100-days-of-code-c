/* 
* Name : Atharva Punde 
* Roll : 560041860
* Day  : 23  Question: 45
* Date : 06-09-2026 
*
* PROBLEM STATEMENT:
*Q45: Write a program to find the sum of the series: 2/3 + 4/7 + 6/11 + 8/15 + ... up to n terms.
*/


#include <stdio.h>
int main()
{
    int n, i;
    float sum = 0;
    printf("Enter n: ");
    scanf("%d", &n);
    for (i = 1; i <= n; i++)
    {
        sum = sum + (float)(2 * i) / (4 * i - 1);
    }
    printf("Sum: %lf", sum);
    return 0;
}
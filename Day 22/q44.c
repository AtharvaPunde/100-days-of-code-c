/* 
* Name : Atharva Punde 
* Roll : 560041860
* Day  : 22  Question: 44
* Date : 06-09-2026 
*
* PROBLEM STATEMENT:
*Q44: Write a program to find the sum of the series: 1 + 3/4 + 5/6 + 7/8 + … up to n terms.
*/

#include <stdio.h>
int main() 
{
    int n, i;
    int num = 1;
    int den = 2;
    float frac = 0;
    float sum = 0;
    printf("Enter n: ");
    scanf("%d", &n);
    for (i = 1; i < n; i++)
    {
      num = num + 2;
      den = den + 2;
      frac = (float)num/den;
      sum = sum + frac;
    }
    sum = 1 + sum;
    printf("Sum: %lf", sum);

    return 0;
}
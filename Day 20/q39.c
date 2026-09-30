/* 
* Name : Atharva Punde 
* Roll : 560041860
* Day  : 20  Question: 39
* Date : 06-09-2026 
*
* PROBLEM STATEMENT:
*Q39: Write a program to find the product of odd digits of a number.
*/

#include <stdio.h>
int main() 
{
    int n, digit, product = 1;
    printf("Enter a number: ");
    scanf("%d", &n);
    for (; n > 0; n = n / 10) 
    {
        digit = n % 10;
        if (digit % 2 != 0) 
        {
            product = product * digit;
        }
    }
    printf("Product of odd digits in the number is %d", product);
return 0;
}

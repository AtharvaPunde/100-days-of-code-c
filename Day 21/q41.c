/* 
* Name : Atharva Punde 
* Roll : 560041860
* Day  : 20  Question: 39
* Date : 06-09-2026 
*
* PROBLEM STATEMENT:
*Q41: Write a program to swap the first and last digit of a number.
*/

#include <stdio.h>

int main() 
{
    int n, first, last, middle;
    int digits = 1;
    int temp, result;
    printf("Enter a number: ");
    scanf("%d", &n);

    last = n % 10;
    temp = n;

    while (temp >= 10) 
    {
        temp = temp / 10;
        digits = digits * 10;
    }

    first = temp;
    middle = (n % digits) / 10;
    result = (last * digits) + (middle * 10) + first;

    printf("The new number is %d", result);

    return 0;
}

/* 
* Name : Atharva Punde 
* Roll : 560041860
* Day  : 21  Question: 43
* Date : 06-09-2026 
*
* PROBLEM STATEMENT:
*Q43: Write a program to check if a number is a strong number.
*/

#include <stdio.h>

int main() {
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    int temp = n;
    for (; temp > 0; temp = temp / 10) {
        int digit = temp % 10;
        int fact = 1;
        for (i = 1; i <= digit; i++) 
        {
            fact = fact * i;
        }
        int sum = sum + fact;
    }
    if (sum == n)
        printf("Strong number");
    else
        printf("Not a strong number");

    return 0;
}


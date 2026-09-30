/* 
* Name : Atharva Punde 
* Roll : 560041860
* Day  : 21  Question: 42
* Date : 06-09-2026 
*
* PROBLEM STATEMENT:
*Q42: Write a program to check if a number is a perfect number.
*/

#include <stdio.h>
int main() {
    int n, i, sum = 0;
    printf("Enter a number: ");
    scanf("%d", &n);

    for (i = 1; i < n; i++) 
    {
        if (n % i == 0) 
        {
            sum = sum + i;
        }
    }

    if (sum == n)
        printf("Perfect number");
    else
        printf("Not perfect number");

    return 0;
}
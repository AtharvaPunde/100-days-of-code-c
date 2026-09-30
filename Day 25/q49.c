/* 
* Name : Atharva Punde 
* Roll : 560041860
* Day  : 23  Question: 46
* Date : 06-09-2026 
*
* PROBLEM STATEMENT:
Q49: Write a program to print the following pattern:
5
45
345
2345
12345
*/

#include <stdio.h>
int main()
{
    int i, j;
    for (i = 5 ; i >= 1 ; i--)
    {
        for (j = 5; j <= i; j--)
        {
            printf("%d", j);
        }
        printf("\n");
    }
    return 0;
}
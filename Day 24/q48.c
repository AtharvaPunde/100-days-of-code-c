/* 
* Name : Atharva Punde 
* Roll : 560041860
* Day  : 23  Question: 46
* Date : 06-09-2026 
*
* PROBLEM STATEMENT:
Q48: Write a program to print the following pattern:
1
12
123
1234
12345
*/

#include <stdio.h>

int main()
{
    int i, j;
    for (i = 1; i <= 5; i++)
    {
        for (j = 1; j <= i; j++)
        {
            printf("%d", j);
        }
        printf("\n");
    }
return 0;
}
/* 
* Name : Atharva Punde 
* Roll : 560041860
* Day  : 23  Question: 46
* Date : 06-09-2026 
*
* PROBLEM STATEMENT:
Q52: Write a program to print the following pattern:

*

*
*
*

*
*
*
*
*

*
*
*

*
*/


#include <stdio.h>

int main()
{
    int i, j;
    int stars[] = {1, 3, 5, 3, 1};
    for (i = 0; i < 5; i++)
    {
        for (j = 1; j <= stars[i]; j++)
        {
            printf("*\n");
        }

        printf("\n");
    }
    return 0;
}
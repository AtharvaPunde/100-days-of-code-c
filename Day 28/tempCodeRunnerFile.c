/* 
* Name : Atharva Punde 
* Roll : 560041860
* Day  : 23  Question: 46
*
* PROBLEM STATEMENT:
Q55: Write a program to print all the prime numbers from 1 to n.
*/

#include<stdio.h>
int main()
{
    int num, i;
    printf("Enter a number: ");
    scanf("%d", &num);
    printf("The prime number from 1 to n are: ");
    printf("\n2");
    for(i=3 ; i<num ; i++)
    {
        int flag = 0;
        int temp = 2;
        for(; temp<i; temp++)
        {
            if (i%temp == 0)
        {   flag = 1;
            break;
        }
        }
        if(flag == 0)
        printf("\n%d", i);
    }
return 0;
}
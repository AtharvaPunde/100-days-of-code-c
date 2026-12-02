/* 
* Name : Atharva Punde 
* Roll : 560041860
* Day  : 23  Question: 46
*
* PROBLEM STATEMENT:
Q56: Read and print elements of a one-dimensional array.
*/

#include<stdio.h>
int main()
{
int arr[5],i;
for(i=0 ; i<5 ; i++)
{
printf("Enter %d value of Array: ", i+1);
scanf("%d", &arr[i]);
}
for(i=0 ; i<5 ; i++)
{
printf("Value of arr[%d] is %d\n", i, arr[i]);
}
return 0;
}
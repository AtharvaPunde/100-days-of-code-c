/* 
* Name : Atharva Punde 
* Roll : 560041860
* Day  : 23  Question: 46
*
* PROBLEM STATEMENT:
Q57: Find the sum of array elements.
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
printf("Value of arr[%d] is %d and the address is %p\n", i, arr[i], &arr[i]);
}
return 0;
}

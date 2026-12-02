/* 
* Name : Atharva Punde 
* Roll : 560041860
* Day  : 23  Question: 46
*
* PROBLEM STATEMENT:
Q59: Count even and odd numbers in an array.
*/

#include<stdio.h>
int main()
{
int i,j=0,k=0;
int num;
int a[100];
printf("Enter no. of elements: ");
scanf("%d", &num);
for(i=0 ; i<num ; i++)
{
printf("Enter no %d element: ", i+1);
scanf("%d", &a[i]);
}
for(i=0 ; i<num ; i++)
{
if (a[i]%2 == 0)
k++;
else
j++;
}
printf("Even = %d and Odd = %d", k,j);
return 0;
}

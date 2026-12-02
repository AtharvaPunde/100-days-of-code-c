/* 
* Name : Atharva Punde 
* Roll : 560041860
* Day  : 23  Question: 46
*
* PROBLEM STATEMENT:
Q58: Find the maximum and minimum element in an array.
*/

#include<stdio.h>
int main()
{
int i;
int num;
int a[100];
printf("Enter no. of elements: ");
scanf("%d", &num);
for(i=0 ; i<num ; i++)
{
printf("Enter no %d element: ", i+1);
scanf("%d", &a[i]);
}
int lar = a[0];
for(i=0 ; i<num ; i++)
{
if(a[i]>lar)
lar = a[i];
}
int small = a[0];
for(i=0 ; i<num ; i++)
{
if(a[i]<small)
small = a[i];
}
printf("The largest number is %d", lar);
printf("The smallest number is %d", small);
return 0;
}
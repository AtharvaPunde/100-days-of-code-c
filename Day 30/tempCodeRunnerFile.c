/* 
* Name : Atharva Punde 
* Roll : 560041860
* Day  : 23  Question: 46
*
* PROBLEM STATEMENT:
Q60: Count positive, negative, and zero elements in an array.
*/

#include<stdio.h>
int main()
{
int i,po=0,ne=0, ze=0;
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
if (a[i]> 0)
po++;
else if (a[i]== 0)
ze++;
else if (a[i]< 0)
ne++;
}
printf("+ve = %d, -ve = %d, 0 = %d", po,ne,ze);
return 0;
}

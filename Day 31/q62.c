/* 
* Name : Atharva Punde 
* Roll : 560041860
* Day  : 23  Question: 46
*
* PROBLEM STATEMENT:
Q62: Reverse an array without taking extra space.
*/
 
#include<stdio.h>
int main()
{
int i,temp;
int num;
int a[100];
printf("Enter no. of elements: ");
scanf("%d", &num);
for(i=0 ; i<num ; i++)
{
printf("Enter no %d element: ", i+1);
scanf("%d", &a[i]);
}

for(i = 0; i < num/2; i++)
    {
        temp = a[i];
        a[i] = a[num-1-i];
        a[num-1-i] = temp;
    }
    for(i = 0; i < num; i++)
        printf("%d ", a[i]);
return 0;
}
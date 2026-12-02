/* 
* Name : Atharva Punde 
* Roll : 560041860
* Day  : 23  Question: 46
*
* PROBLEM STATEMENT:
Q61: Search for an element in an array using linear search.
*/

#include <stdio.h>

int main(void)
{
    int item, flag = 0, index;
    int i, num;
    int a[100];

    printf("Enter number of elements: ");
    scanf("%d", &num);

    if (num < 1 || num > 100) {
        printf("Invalid number of elements.\n");
        return 1;
    }

    for (i = 0; i < num; i++) {
        printf("Enter element %d: ", i + 1);
        scanf("%d", &a[i]);
    }

    printf("Enter item to search for: ");
    scanf("%d", &item);

    for (i = 0; i < num; i++) {
        if (item == a[i]) {
            flag = 1;
            index = i + 1;
            break;
        }
    }

    if (flag == 1)
        printf("Item found at position = %d\n", index);
    else
        printf("Item not found\n");

    return 0;
}

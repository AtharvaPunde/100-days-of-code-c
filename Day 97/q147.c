/*
* Name : Atharva Punde
* Roll : 560041860
* Day  : 97  Question: 147
*
* PROBLEM STATEMENT:
Q147: Store employee data in a binary file using fwrite() and read it using fread().
*/

#include <stdio.h>
struct Employee
{
    char name[100];
    int id;
    float salary;
};
int main()
{
    struct Employee e;
    FILE *fp;
    scanf("%99s%d%f", e.name, &e.id, &e.salary);
    fp = fopen("employee.dat", "wb");
    if (fp == NULL)
        return 1;
    fwrite(&e, sizeof(e), 1, fp);
    fclose(fp);
    fp = fopen("employee.dat", "rb");
    if (fp == NULL)
        return 1;
    fread(&e, sizeof(e), 1, fp);
    fclose(fp);
    printf("Name: %s | ID: %d | Salary: %.2f", e.name, e.id, e.salary);
    return 0;
}

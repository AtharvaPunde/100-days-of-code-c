/*
* Name : Atharva Punde
* Roll : 560041860
* Day  : 90  Question: 140
*
* PROBLEM STATEMENT:
Q140: Define a struct with an enum Gender and print the persons gender.
*/

#include <stdio.h>
#include <string.h>
int main()
{
    enum Gender
    {
        MALE,
        FEMALE,
        OTHER
    };
    struct Person
    {
        enum Gender gender;
    } p;
    char s[20];
    scanf("%19s", s);
    if (strcmp(s, "MALE") == 0)
        p.gender = MALE;
    else if (strcmp(s, "FEMALE") == 0)
        p.gender = FEMALE;
    else
        p.gender = OTHER;
    if (p.gender == MALE)
        printf("Male");
    else if (p.gender == FEMALE)
        printf("Female");
    else
        printf("Other");
    return 0;
}

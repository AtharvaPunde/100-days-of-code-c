/*
* Name : Atharva Punde
* Roll : 560041860
* Day  : 77  Question: 127
*
* PROBLEM STATEMENT:
Q127: Convert lowercase letters in input.txt to uppercase and write output.txt.
*/

#include <stdio.h>
int main()
{
    int ch;
    FILE *in = fopen("input.txt", "r"), *out;
    if (in == NULL)
        return 1;
    out = fopen("output.txt", "w");
    if (out == NULL)
    {
        fclose(in);
        return 1;
    }
    while ((ch = fgetc(in)) != EOF)
    {
        if (ch >= 'a' && ch <= 'z')
            ch = ch - 'a' + 'A';
        fputc(ch, out);
    }
    fclose(in);
    fclose(out);
    return 0;
}

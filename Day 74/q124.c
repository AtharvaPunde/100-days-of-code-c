/*
* Name : Atharva Punde
* Roll : 560041860
* Day  : 74  Question: 124
*
* PROBLEM STATEMENT:
Q124: Copy a source file to a destination file using fgetc() and fputc().
*/

#include <stdio.h>
int main()
{
    char source[100], dest[100];
    int ch;
    FILE *in, *out;
    scanf("%99s%99s", source, dest);
    in = fopen(source, "r");
    if (in == NULL)
        return 1;
    out = fopen(dest, "w");
    if (out == NULL)
    {
        fclose(in);
        return 1;
    }
    while ((ch = fgetc(in)) != EOF)
        fputc(ch, out);
    fclose(in);
    fclose(out);
    printf("File copied successfully to %s", dest);
    return 0;
}

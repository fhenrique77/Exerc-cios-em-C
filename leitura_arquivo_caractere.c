// Código para abrir arquivo
#include <stdio.h>

main()
{
    FILE *fp;
    char ch;
    fp = fopen("aula2.c", "r");
    while (1)
    {
        ch = fgetc(fp);
        if (ch == EOF)
            break;
        printf(" %c", ch);
    }
    fclose(fp);
}
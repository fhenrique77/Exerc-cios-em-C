#include <stdio.h>
main()

{
    FILE *fp;
    char ch;
    int pqtdecar = 0;
    fp = fopn("Arquivo1.txt", "r+");
    while (1)
    {
        ch = fgetc(fp);
        if (ch == EOF)
            break;
            printf(" %c", ch);
        pqtdecar++;
    }
    fclose(fp);
    printf("\nQuantidade de Caracteres: %d\n", pqtdecar);
}
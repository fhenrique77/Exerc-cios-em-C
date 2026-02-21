#include <stdio.h>
#include <stdlib.h>

int main()
{
    FILE *fp;
    fp = fopen("prog1.c", "r");
    if (fp == NULL)
    {
        printf("Unable to open file\n");
        system("pause");
        exit(0);
    }
    return 0; 
}
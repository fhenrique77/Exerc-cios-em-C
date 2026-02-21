/*Declare uma struct Livro com os campos:
titulo (string)
autor (string)
ano (inteiro)
Preencha os campos de uma vari´avel livro1 e imprima os dados.
*/
#include <string.h>
#include <stdio.h>

struct Livros
{
    char titulo[50];
    char autor[50];
    int ano; 
};
int main()
{
    int opcao;
    struct Livros Livro1;

    printf("qual livro você deseja ver?\n");
    printf("1 - Livro 1\n");
    scanf(" %d", &opcao);

    switch (opcao)
    {
    case 1:{
        strcpy(Livro1.titulo, "Título genérico");
        strcpy(Livro1.autor, "Blog Trybe");
        Livro1.ano = 1999;

        printf("Livro 1 titulo : %s\n", Livro1.titulo);
        printf("Livro 1 autor : %s\n", Livro1.autor);
        printf("Livro 1 ano : %d\n", Livro1.ano);
        break;
    }
    }
    return 0;
}

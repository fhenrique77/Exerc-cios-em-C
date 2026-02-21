#include <stdio.h>
#include <string.h>
int main()
{
    struct Livros
    {
        char titulo[50];
        char autor[50];
        char assunto[100];
        int id_livro;
    };
    int opcao;
    printf("Qual livro você deseja ver?\n");
    printf("1 - Livro 1\n");
    printf("2 - Livro 2\n ");
    printf("3 - Ambos os livros\n");
    printf("Digite sua opção: ");
    scanf(" %d", &opcao);
    struct Livros Livro1, Livro2;
    switch (opcao)
    {
    case 1:{
    struct Livros Livro1;
    strcpy(Livro1.titulo, "Título genérico"); 
    strcpy(Livro1.autor, "Blog Trybe");
    strcpy(Livro1.assunto, "Um livro bem genérico");
    Livro1.id_livro = 6495407;
    printf("Livro 1 titulo : %s\n", Livro1.titulo);
    printf("Livro 1 autor : %s\n", Livro1.autor);
    printf("Livro 1 assunto : %s\n", Livro1.assunto);
    printf("Livro 1 id_livro : %d\n", Livro1.id_livro);  break;}
    case 2:{
    struct Livros Livro2;
    strcpy(Livro2.titulo, "Pequeno Principe");
    strcpy(Livro2.autor, "Felipe Henrique");
    strcpy(Livro2.assunto, "Drama");
    Livro2.id_livro = 1234567;
    printf("Livro 2 titulo : %s\n", Livro2.titulo);
    printf("Livro 2 autor : %s\n", Livro2.autor);
    printf("Livro 2 assunto : %s\n", Livro2.assunto);
    printf("Livro 2 id_livro : %d\n", Livro2.id_livro);
    break;}
    case 3:{
    struct Livros Livro1;
    strcpy(Livro1.titulo, "Título genérico"); 
    strcpy(Livro1.autor, "Blog Trybe");
    strcpy(Livro1.assunto, "Um livro bem genérico");
    Livro1.id_livro = 6495407; 
    
    struct Livros Livro2;
    strcpy(Livro2.titulo, "Pequeno Principe");
    strcpy(Livro2.autor, "Felipe Henrique");
    strcpy(Livro2.assunto, "Drama");
    Livro2.id_livro = 1234567;

    printf("Livro 1 titulo : %s\n", Livro1.titulo);
    printf("Livro 1 autor : %s\n", Livro1.autor);
    printf("Livro 1 assunto : %s\n", Livro1.assunto);
    printf("Livro 1 id_livro : %d\n", Livro1.id_livro);

    printf("Livro 2 titulo : %s\n", Livro2.titulo);
    printf("Livro 2 autor : %s\n", Livro2.autor);
    printf("Livro 2 assunto : %s\n", Livro2.assunto);
    printf("Livro 2 id_livro : %d\n", Livro2.id_livro);
    break;
    }
    
    default:{
    printf("Não existe essa opção\n"); break;
    }
}  return 0;
}
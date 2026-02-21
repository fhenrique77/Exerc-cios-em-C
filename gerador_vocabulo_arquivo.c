#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <ctype.h>

#define MAX_PALAVRAS 1000
#define MAX_TAM_PALAVRA 100

void converterParaMinuscula(char *str)
{
    for (int i = 0; str[i]; i++)
    {
        str[i] = tolower(str[i]);
    }
}

int ehPontuacao(char c)
{
    return !isalnum(c);
}

int palavraExiste(char palavras[][MAX_TAM_PALAVRA], int contador, char *palavra)
{
    for (int i = 0; i < contador; i++)
    {
        if (strcmp(palavras[i], palavra) == 0)
        {
            return 1;
        }
    }
    return 0;
}

int posicaoPontoNomeArquivo(char *nomeCompleto)
{
    int i;
    for (i = 0; i < strlen(nomeCompleto); i++)
    {
        if (nomeCompleto[i] == '.')
            break;
    }
    if (i >= strlen(nomeCompleto))
        return -1;
    else
        return i;
}

int word2vec(char *pNomeTxtEntrada)
{
    FILE *arqent, *arqsaida;
    char nomarq[40];
    char palavras[MAX_PALAVRAS][MAX_TAM_PALAVRA];
    int contadorPalavras = 0;
    char buffer[1000];
    char palavraAtual[MAX_TAM_PALAVRA];
    int indicePalavra = 0;

    int pointidx = posicaoPontoNomeArquivo(pNomeTxtEntrada);
    int pp;

    if (pointidx >= 0)
    {
        for (pp = 0; pp < pointidx; pp++)
            nomarq[pp] = pNomeTxtEntrada[pp];
        nomarq[pp] = '\0';
    }
    else
        strcpy(nomarq, pNomeTxtEntrada);

    strcat(nomarq, "_Vocabulo");
    strcat(nomarq, ".txt");
    printf("\nRecebi no nome do arquivo: %s", nomarq);

    arqent = fopen(pNomeTxtEntrada, "r");
    if (arqent == NULL)
    {
        printf("\nErro: Não foi possível abrir o arquivo de entrada!");
        return 0;
    }

    while (fgets(buffer, sizeof(buffer), arqent) != NULL)
    {
        int i = 0;
        indicePalavra = 0;

        while (buffer[i] != '\0')
        {
            char c = buffer[i];

            if (isalnum(c))
            {
                if (indicePalavra < MAX_TAM_PALAVRA - 1)
                {
                    palavraAtual[indicePalavra] = c;
                    indicePalavra++;
                }
            }
            else if (indicePalavra > 0)
            {
                palavraAtual[indicePalavra] = '\0';

                converterParaMinuscula(palavraAtual);

                if (strlen(palavraAtual) >= 4)
                {
                    if (!palavraExiste(palavras, contadorPalavras, palavraAtual) && contadorPalavras < MAX_PALAVRAS)
                    {
                        strcpy(palavras[contadorPalavras], palavraAtual);
                        contadorPalavras++;
                    }
                }

                indicePalavra = 0;
            }
            i++;
        }

        if (indicePalavra > 0)
        {
            palavraAtual[indicePalavra] = '\0';
            converterParaMinuscula(palavraAtual);

            if (strlen(palavraAtual) >= 4)
            {
                if (!palavraExiste(palavras, contadorPalavras, palavraAtual) && contadorPalavras < MAX_PALAVRAS)
                {
                    strcpy(palavras[contadorPalavras], palavraAtual);
                    contadorPalavras++;
                }
            }
        }
    }

    fclose(arqent);

    arqsaida = fopen(nomarq, "w");
    if (arqsaida == NULL)
    {
        printf("\nErro: Não foi possível criar o arquivo de saída!");
        return 0;
    }

    for (int i = 0; i < contadorPalavras; i++)
    {
        fprintf(arqsaida, "%s\n", palavras[i]);
    }

    fclose(arqsaida);

    printf("\nTotal de palavras únicas encontradas: %d", contadorPalavras);
    return 1;
}

int main()
{
    char nomearq[30];
    printf("Entre com nome do arquivo:");
    scanf("%s", nomearq);
    if (!word2vec(nomearq))
        printf("\nErro na geração do vocábulo!");
    else
        printf("\nGerei o vocábulo!");

    return 0;
}
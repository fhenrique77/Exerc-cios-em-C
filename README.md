# Exercícios em C

Repositório com exercícios e projetos desenvolvidos durante meus estudos da linguagem C, abordando desde conceitos fundamentais até manipulação de arquivos e algoritmos de ordenação.

---

## Programas

| Arquivo | Descrição | Conceitos |
|---|---|---|
| `calculadora.c` | Calculadora simples com as 4 operações básicas (+, -, *, /) | `switch`, `scanf`, operações aritméticas |
| `verificador_numero_primo.c` | Verifica se um número inteiro é primo ou não | Laço `for`, operador módulo, flag booleana |
| `busca_alimentos_estoque.c` | Vetor de alimentos com geração de estoque aleatório e busca | Vetores, `rand()`, busca linear |
| `struct_livros_cadastro.c` | Cadastro de livros com seleção e exibição por opção | `struct`, vetores de structs, menu interativo |
| `struct_livro_simples.c` | Struct simples de Livro com título, autor e ano | `struct`, tipos compostos |
| `typedef_byte_char.c` | Demonstração de `typedef` criando o tipo BYTE | `typedef`, `unsigned char` |
| `ponteiro_endereco_valor.c` | Exibe endereço e valor de variável usando ponteiro | Ponteiros, operadores `&` e `*` |
| `troca_valores_ponteiros_float.c` | Função que troca dois valores float via ponteiros | Ponteiros, passagem por referência, `float` |
| `troca_valores_ponteiros_int.c` | Função que troca dois valores int via ponteiros | Ponteiros, passagem por referência, `int` |
| `leitura_arquivo_caractere.c` | Lê um arquivo `.c` e imprime caractere por caractere | `FILE`, `fopen`, `fgetc`, `EOF` |
| `abertura_arquivo_segura.c` | Abre arquivo com verificação de erro (`NULL`) | `FILE`, tratamento de erro, `exit()` |
| `contagem_caracteres_arquivo.c` | Lê arquivo de texto e conta a quantidade de caracteres | `FILE`, `fgetc`, contador |
| `gerador_vocabulo_arquivo.c` | Extrai palavras únicas (≥4 caracteres) de arquivos de texto e gera arquivo de vocábulo | Manipulação de strings, arquivos, `tolower`, deduplicação |
| `quicksort_caracteres.c` | Implementação do algoritmo Quicksort para vetor de caracteres | Quicksort, recursão, ponteiros, contador de trocas |

---

## Como compilar

Todos os programas podem ser compilados com GCC:

```bash
gcc nome_do_arquivo.c -o nome_do_arquivo
```

Exemplo:

```bash
gcc calculadora.c -o calculadora
./calculadora
```

---

## Tecnologias

- **Linguagem:** C (C99)
- **Compilador:** GCC (MinGW no Windows)

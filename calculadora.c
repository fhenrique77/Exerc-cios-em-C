#include <stdio.h>

int main() {
    float a, b; 
    char opcao;

    printf("Escolha uma operacao (+, -, *, /):\n");
    scanf(" %c", &opcao);

    printf("Digite os dois numeros: \n");
    scanf(" %f %f", &a, &b);

    switch (opcao) {
        case '+':
            printf("Resultado: %.2f\n", a + b);
            break;
        case '-':
            printf("Resultado: %.2f\n", a - b);
            break;
        case '*':
            printf("Resultado: %.2f\n", a * b);
            break;
        case '/':
            if (b != 0) {
                printf("Resultado: %.2f\n", a / b);
            } else {
                printf("Erro: Nao e possivel dividir por zero.\n");
            }
            break;
        default:
            printf("Opcao invalida!\n");
            break;
    }
    
    return 0;
}



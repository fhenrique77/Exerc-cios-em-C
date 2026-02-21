#include <stdio.h>

int main()
{
    int numero = 79417;
    int *ptr;
    ptr = &numero;
    printf("Endereço de 'numero':%p\n", ptr);
    printf("Valores do 'numero'%d\n:", *ptr);
    return 0;
}
#include <stdio.h>

int main()
{
    //Declaração das variaveis
    int numero, tabela;

    printf("Digite um numero: ");
    if(scanf("%d", &numero) != 1)
    {
        printf("Entrada invalida.\n");
        return 1;
    }

    // Recebimento dos valores e processamento
    for(tabela = 10; tabela >= 1; tabela--)
    {
        printf("%d x %d = %d\n", numero, tabela, numero * tabela);
    }

    return 0;
}

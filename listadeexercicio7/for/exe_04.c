#include <stdio.h>

int main()
{
    //Declaração das variaveis
    int numero = 1, caractere;

    //processamento
    for(; numero != 0;)
    {
        printf("Digite um numero (0 para sair): ");
        if(scanf("%d", &numero) != 1)
        {
            printf("Entrada invalida.\n");
            for(caractere = getchar(); caractere != '\n' && caractere != EOF; caractere = getchar());
            numero = 1;
            continue;
        }

        if(numero != 0)
        {
            printf("O numero digitado foi %d.\n", numero);
        }
    }

    //saída para o usuário
    printf("Zero.\n");

    return 0;
}

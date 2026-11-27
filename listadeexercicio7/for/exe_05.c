#include <stdio.h>

int main()
{
    //Declaração das variaveis
    int numero, digitados, soma;
    float media;

    // Inicialização das variaveis
    soma = 0;

    // Recebimento dos valores e processamento
    for(digitados = 0; digitados < 500; digitados++)
    {
        printf("Digite qualquer numero: ");
        if(scanf("%d", &numero) != 1)
        {
            printf("Entrada invalida\n");
            return 1;
        }
        soma += numero;
    }

    //saida para o usuario
    media = (float)soma / digitados;
    printf("Media: %.2f\n", media);

    return 0;
}

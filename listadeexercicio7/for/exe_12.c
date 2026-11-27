#include <stdio.h>

int main()
{
    //Declaração das variaveis
    float numero, soma, media;
    int digitados, caractere;

    // Inicialização das variaveis
    soma = 0;
    digitados = 0;

    //Recebimento dos valores e processamento
    for(numero = 1; numero != 0;)
    {
        printf("Digite um numero maior que zero (0 para encerrar): ");
        if(scanf("%f", &numero) != 1)
        {
            printf("Entrada invalida.\n");
            for(caractere = getchar(); caractere != '\n' && caractere != EOF; caractere = getchar());
            numero = 1;
            continue;
        }

        if(numero < 0)
        {
            printf("Digite um numero maior que zero.\n");
            numero = 1;
            continue;
        }

        if(numero > 0)
        {
            soma += numero;
            digitados++;
        }
    }

    //saída para o usuário
    if(digitados == 0)
    {
        printf("Nenhum numero digitado. Sem media.\n");
        return 0;
    }

    media = soma / digitados;
    printf("Quantidade de numeros digitados: %d\n", digitados);
    printf("Media: %.2f\n", media);

    return 0;
}

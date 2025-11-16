/*

Curso de Programação em C para Hackers Iniciantes
Prof. Marco Aurélio Thompson
http://MarcoAurelio.Net/cursos

Aula 25 - Geração de números aleatórios: jogo de advinhação

*/

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    srand(time(NULL));
    int numero, sorte;

    sorte = rand() % 9;

    printf("Escolha um numero entre 0 e 9: ");
    scanf("%d", &numero);

    if (numero < 0 || numero > 9)
    {
        printf("\n\nEu disse um numero entre 0 e 9.\n\n");
    }

    else
    {
        if (numero == sorte)
        {
            printf("\n\nVoce ACERTOU. Numero sorteado: %d.\n\n", sorte);

        }

        else
        {
            printf("\n\nVoce ERROU. Numero sorteado: %d.\n\n", sorte);
        }
    }

    system("pause");
    return 0;
}

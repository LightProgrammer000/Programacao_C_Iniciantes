/*

Curso de Programação em C para Hackers Iniciantes
Prof. Marco Aurélio Thompson
http://MarcoAurelio.Net/cursos

Aula 17 - Estruturas de seleção: IF

*/

#include <stdio.h>
#include <stdlib.h>

int main()
{
    int numero;

    printf("Digite um numero entre 3 e 8: ");
    scanf("%d", &numero);

    if (numero < 3 || numero > 8)
        printf("\nO numero digitado esta fora da faixa especificada");
    printf("\n\n");

    system("pause");
    return 0;
}

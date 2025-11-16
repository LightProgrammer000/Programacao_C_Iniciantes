/*

Curso de Programação em C para Hackers Iniciantes
Prof. Marco Aurélio Thompson
http://MarcoAurelio.Net/cursos

Aula 26 - Funções do usuário

*/

#include <stdio.h>
#include <stdlib.h>
#include "mylib/eletronica.h"

int main()
{
    float valor;

    printf("Qual a tensao da fonte ?\nValor: ");
    scanf("%f",&valor);

    printf("\nPara a tensao %.2f volts voce precisa de um resistor de %0.f ohms.\n\n", valor, calc_led(valor));

    system("pause");
    return 0;
}

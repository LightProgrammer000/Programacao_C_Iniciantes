/*

Curso de Programação em C para Hackers Iniciantes
Prof. Marco Aurélio Thompson
http://MarcoAurelio.Net/cursos

Aula 08 - As constantes: usando DEFINE para definir constantes

*/

#include <stdio.h>
#include <stdlib.h>

#define DOLAR 2.49

int main()
{
    float real;
    float conversao;

    printf("Qual o valor em R$ (real) ? \nValor: ");
    scanf("%f", &real);

    conversao = real * DOLAR;

    printf("\nValor em dolares: %.2f\n\n", conversao);

    system("pause");
    return 0;
}

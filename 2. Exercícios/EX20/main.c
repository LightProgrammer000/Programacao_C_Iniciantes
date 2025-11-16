/*

Curso de Programação em C para Hackers Iniciantes
Prof. Marco Aurélio Thompson
http://MarcoAurelio.Net/cursos

Aula 08 - As constantes: convertendo variáveis em constantes

*/

#include <stdio.h>
#include <stdlib.h>

int main()
{
    float real;
    const float dolar = 2.49;
    float conversao;

    printf("Qual o valor em R$ (real) ?\nValor: ");
    scanf("%f", &real);

    conversao = real * dolar;
    printf("\nValor em dolares: %.2f\n\n", conversao);

    system("pause");
    return 0;
}

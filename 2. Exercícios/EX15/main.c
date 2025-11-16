/*

Curso de Programação em C para Hackers Iniciantes
Prof. Marco Aurélio Thompson
http://MarcoAurelio.Net/cursos

Aula 07 - As variáveis: global e local

*/

#include <stdio.h>
#include <stdlib.h>

float dolar = 12.25;

int main ()
{
    float real = 84.50;

    printf("Tenho R$ %.2f reais e US$ %.2f dolares.\n\n", real, dolar);

    system("pause");
    return 0;
}

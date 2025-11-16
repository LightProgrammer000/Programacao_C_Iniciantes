/*

Curso de Programação em C para Hackers Iniciantes
Prof. Marco Aurélio Thompson
http://MarcoAurelio.Net/cursos

Aula 05 - As diretivas de pré-processamento: definindo constantes

*/

#include <stdio.h>
#include <stdlib.h>

#define PI 3.14159265
#define novalinha '\n'

int main(void)
{
    printf("O valor de PI = %f\n\n", PI);// Repare que em vez de usar /n usamos a constante novalinha
    printf("O valor de PI = %f%c%c", PI, novalinha, novalinha);// Repare que em vez de usar /n usamos a constante novalinha

    system("pause");
    return 0;
}

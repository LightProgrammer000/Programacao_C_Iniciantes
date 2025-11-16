/*

Curso de Programação em C para Hackers Iniciantes
Prof. Marco Aurélio Thompson
http://MarcoAurelio.Net/cursos

Aula 17 - Estruturas de repetição: WHILE

*/

#include <stdio.h>
#include <stdlib.h>

int main()
{
    system("Color A");

    int contador = 1;

    while (contador < 10)
    {
        printf("Contando: %i\n", contador);
        contador++;
    }

    putchar('\n');
    system("pause");

    return 0;
}

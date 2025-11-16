/*

Curso de Programação em C para Hackers Iniciantes
Prof. Marco Aurélio Thompson
http://MarcoAurelio.Net/cursos

Aula 17 - Estruturas de repetição: DO-WHILE

*/

#include <stdio.h>
#include <stdlib.h>

int main()
{
    int contador = 1;

    do
    {
        printf("Executa este bloco pelo menos uma vez.\n\n");

    } while (contador == 2);

    system("pause");
    return 0;
}

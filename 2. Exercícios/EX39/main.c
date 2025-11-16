/*

Curso de Programação em C para Hackers Iniciantes
Prof. Marco Aurélio Thompson
http://MarcoAurelio.Net/cursos

Aula 17 - Estruturas de repetição: FOR

*/

#include <stdio.h>
#include <stdlib.h>

int main ()
{
    /*
    Aqui fazemos o contador começar com 1: contador =1
    Enquanto o contador for menor ou igual a 10: contador <=10
    Use o valor em contador e some 1: contador++
    A cada ciclo o contador incrementa 1
    */

    for (int contador = 1; contador <= 10; contador++)
    {
        printf("Contando: %i\n", contador);
    }

    printf("\n");
    system("pause");
    return 0;
}

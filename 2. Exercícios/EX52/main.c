/*

Curso de Programação em C para Hackers Iniciantes
Prof. Marco Aurélio Thompson
http://MarcoAurelio.Net/cursos

Aula 19 - As variáveis indexadas do tipo vetor

*/

#include <stdio.h>
#include <stdlib.h>

int main()
{
    int contador = 0;
    int numero[5] = {1, 2, 3, 4, 5};

    while(contador <= 4)
    {
        printf("Numero = %i\n", numero[contador]);
        contador++;
    }

    printf("\n");
    system("pause");

    return 0;
}

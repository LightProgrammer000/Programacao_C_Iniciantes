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
    int numero[5] = {1, 2, 3, 4, 5};

    printf("Numero 1 = %d\n", numero[0]);
    printf("Numero 2 = %d\n", numero[1]);
    printf("Numero 3 = %d\n", numero[2]);
    printf("Numero 4 = %d\n", numero[3]);
    printf("Numero 5 = %d\n", numero[4]);

    printf("\n");
    system("pause");

    return 0;
}

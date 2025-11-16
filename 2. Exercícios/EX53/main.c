/*

Curso de Programação em C para Hackers Iniciantes
Prof. Marco Aurélio Thompson
http://MarcoAurelio.Net/cursos

Aula 20 - As variáveis indexadas do tipo matriz

*/

#include <stdio.h>
#include <stdlib.h>

int main()
{
    int numero[2][4];


    numero[0][0] = 1;
    numero[0][1] = 2;
    numero[0][2] = 3;
    numero[0][3] = 4;

    numero[1][0] = 5;
    numero[1][1] = 6;
    numero[1][2] = 7;
    numero[1][3] = 8;

    printf("Numero 1.1 = %d\n", numero[0][0]);
    printf("Numero 1.2 = %d\n", numero[0][1]);
    printf("Numero 1.3 = %d\n", numero[0][2]);
    printf("Numero 1.4 = %d\n", numero[0][3]);

    printf("Numero 2.1 = %d\n", numero[1][0]);
    printf("Numero 2.2 = %d\n", numero[1][1]);
    printf("Numero 2.3 = %d\n", numero[1][2]);
    printf("Numero 2.4 = %d\n", numero[1][3]);

    system("pause");
    return 0;
}

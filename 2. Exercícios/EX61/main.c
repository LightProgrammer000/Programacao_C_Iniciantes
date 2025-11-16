/*

Curso de Programação em C para Hackers Iniciantes
Prof. Marco Aurélio Thompson
http://MarcoAurelio.Net/cursos

Aula 25 - Geração de números aleatórios: geração de números IP aleatórios

*/

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    srand(time(NULL));

    int ip1 = rand() % 255;
    int ip2 = rand() % 255;
    int ip3 = rand() % 255;
    int ip4 = rand() % 255;

    printf("IP gerado: %d.%d.%d.%d", ip1, ip2, ip3, ip4);
    printf("\n\n");

    system("pause");
    return 0;
}

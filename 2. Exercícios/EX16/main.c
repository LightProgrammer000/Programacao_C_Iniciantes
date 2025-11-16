/*

Curso de Programação em C para Hackers Iniciantes
Prof. Marco Aurélio Thompson
http://MarcoAurelio.Net/cursos

Aula 07 - As variáveis: global e local

*/

#include <stdio.h>
#include <stdlib.h>

int var_global = 12;

void local()
{
    printf("Eu nao enxergo a var_local: %i", var_local);
    printf("Eu enxergo a var_global: %i", var_global);
}

int main()
{
    int var_local = 24;

    printf("Eu enxergo a var_local: %i\n\n", var_local);
    printf("Eu enxergo a var_global: %i\n\n", var_global);

    system("pause");
    return 0;
}

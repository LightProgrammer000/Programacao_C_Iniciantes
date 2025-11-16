/*

Curso de Programação em C para Hackers Iniciantes
Prof. Marco Aurélio Thompson
http://MarcoAurelio.Net/cursos

Aula 14 - Tornando uma expressão linear: a2 . b

*/

#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main()
{
    int a = 2;
    int b = 4;
    int res;

    // Cálculo
    res = (a * a) * b;

    printf("Resultado = %i\n\n", res);

    system("pause");
    return 0;
}

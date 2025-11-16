/*

Curso de Programação em C para Hackers Iniciantes
Prof. Marco Aurélio Thompson
http://MarcoAurelio.Net/cursos

Aula 22 - A biblioteca math.h

*/

#include <stdio.h>
#include <stdlib.h>
#include <math.h>

int main()
{
    double angulo = 90;

    printf("Para angulo = %.2f\n", angulo);
    printf("\nSeno = %.2f\n", sin(angulo));
    printf("\nCoseno = %.2f\n", cos(angulo));
    printf("\nTangente = %.2f\n\n", tan(angulo));

    system("pause");
    return 0;
}

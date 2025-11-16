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
    printf("A raiz quadrada de 16 = %.2f\n", sqrt(16));
    printf("A raiz cubica de 16 = %.2f\n", pow(16,1.0/3.0));
    printf("A potencia de 2 elevado a 8 = %.f\n\n", pow(2,8));

    system("pause");
    return 0;
}

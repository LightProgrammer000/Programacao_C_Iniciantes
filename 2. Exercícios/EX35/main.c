/*

Curso de Programação em C para Hackers Iniciantes
Prof. Marco Aurélio Thompson
http://MarcoAurelio.Net/cursos

Aula 13 - Os operadores e expressões aritméticas: primeiro usa e depois incrementa (++) ou decrementa (--)

*/

#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n1 = 10;
    int n2 = 10;

    printf("Numero 1 = %i\n", n1);
    printf("n1++ = %i\n", n1++);// Aqui primeiro usa (exibe) o valor no n1 e depois soma1
    printf("n1 = %i\n\n", n1); // Aqui você confirma que o n1 somou mais 1

    printf("Numero 2 = %i\n", n2);
    printf("n2-- = %i\n", n2--);// Aqui primeiro usa (exibe) o valor do n2 e depois subtrai 1
    printf("n2 = %i\n\n", n2);// Aqui você confirma que o numero2 subtraiu 1.
}

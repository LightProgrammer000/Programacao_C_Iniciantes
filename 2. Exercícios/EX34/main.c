/*

Curso de Programação em C para Hackers Iniciantes
Prof. Marco Aurélio Thompson
http://MarcoAurelio.Net/cursos

Aula 13 - Os operadores e expressões aritméticas: primeiro incrementa (++) ou decrementa (--), depois usa

*/

#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n1 = 10;
    int n2 = 10;

    printf("Numero 1 = %i\n", n1);
    printf("++n1 = %i\n\n", ++n1);// Aqui soma 1 ao n1.

    printf("Numero 2 = %i\n", n2);
    printf("--n2 = %i\n\n", --n2); // Aqui subtrai 1 do n2

    system("pause");
    return 0;
}

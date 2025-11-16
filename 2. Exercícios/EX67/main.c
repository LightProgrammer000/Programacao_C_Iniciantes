/*

Curso de Programação em C para Hackers Iniciantes
Prof. Marco Aurélio Thompson
http://MarcoAurelio.Net/cursos

Aula 28 - Passagem de parâmetros: por referência

Em C só existe a passagem de parâmetros por valor. O exemplo deste código é uma forma de superar esta limitação. É necessário usar ponteiros, tema que abordaremos no Curso de C avançado.

*/

#include <stdio.h>
#include <stdlib.h>

void trocar(int *a, int *b)
{
    int temporario = *a;

    *a = *b;
    *b = temporario;
}

int main()
{
    int a = 2;
    int b = 3;

    printf("Antes de chamar a funcao: \n\na=%d\nb=%d\n\n",a ,b);

    trocar(&a, &b);
    printf("Depois de chamar a funcao:\n\na=%d\nb=%d\n\n",a ,b);

    printf("Desta vez a troca dentro da funcao se reflete nos valores originais.\n\n");

    system("pause");
    return 0;
}






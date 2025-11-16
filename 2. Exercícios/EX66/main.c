/*

Curso de Programação em C para Hackers Iniciantes
Prof. Marco Aurélio Thompson
http://MarcoAurelio.Net/cursos

Aula 28 - Passagem de parâmetros: por valor

Na passagem de parâmetros por valor a função recebe uma cópia da variável que é fornecida quando é invocada. Todas as alterações feitas dentro da função não vão afetar os valores originais.

*/

#include <stdio.h>
#include <stdlib.h>

void trocar(int a, int b)
{
    int temporario = a;

    a = b;
    b = temporario;
}

int main()
{
    int a = 2;
    int b = 3;

    printf("Antes de chamar a funcao: \n\na=%d\nb=%d\n\n", a, b);
    trocar(a, b);

    printf("Depois de chamar a funcao:\n\na=%d\nb=%d\n\n", a, b);
    printf("Apesar da troca dentro da funcao os valores originais nao foram alterados.\n\n");

    system("pause");
    return 0;
}

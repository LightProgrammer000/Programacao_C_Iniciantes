/*

Curso de Programação em C para Hackers Iniciantes
Prof. Marco Aurélio Thompson
http://MarcoAurelio.Net/cursos

Aula 11 - A saída de dados padrão: saída direto da variável

*/

#include <stdio.h>
#include <stdlib.h>

int main()
{
    char nome[20] = "Escola de Hackers";

    printf(nome);
    printf("\n\n");

    system("pause");
    return 0;
}

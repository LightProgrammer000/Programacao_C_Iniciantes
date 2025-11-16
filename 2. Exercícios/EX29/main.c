/*

Curso de Programação em C para Hackers Iniciantes
Prof. Marco Aurélio Thompson
http://MarcoAurelio.Net/cursos

Aula 11 - A saída de dados padrão: exibindo o conteúdo da variável

*/

#include <stdio.h>
#include <stdlib.h>

int main()
{
    int idade = 18;

    printf("Idade = %i", idade);
    printf("\n\n");

    system("pause");
    return 0;
}

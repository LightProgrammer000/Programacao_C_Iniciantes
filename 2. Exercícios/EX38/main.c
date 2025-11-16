/*

Curso de Programação em C para Hackers Iniciantes
Prof. Marco Aurélio Thompson
http://MarcoAurelio.Net/cursos

Aula 16 - Operador relacional

*/

#include <stdio.h>
#include <stdlib.h>

int main()
{
    int idade = 19; // Aqui voce faz idade guardar o valor 18.

    printf("Idade = %i\n\n", idade);

    if (idade == 18)
    {
        printf("Idade = 18\n\n"); // Como a idade é igual a 18, apenas esta linha vai ser executada.
    }

    else
    {
        printf("Idade diferente de 18\n\n");
    }

    system("pause");
    return 0;
}

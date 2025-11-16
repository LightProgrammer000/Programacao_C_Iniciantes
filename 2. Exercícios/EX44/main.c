/*

Curso de Programação em C para Hackers Iniciantes
Prof. Marco Aurélio Thompson
http://MarcoAurelio.Net/cursos

Aula 17 - Estruturas de repetição: DO-WHILE

*/

#include <stdio.h>
#include <stdlib.h>

int main()
{
    int senha, contador = 1;

    do
    {
        printf("Entre com um numero qualquer: ");
        scanf("%d", &senha);

        printf("\nSenha incorreta.\n\n");
        contador += 1;

    } while (contador <= 3);

    system("cls");
    printf("\nEsta conta foi bloqueada. Entre em contato com o administrador da rede.\n\n");

    system("pause");
    return 0;
}

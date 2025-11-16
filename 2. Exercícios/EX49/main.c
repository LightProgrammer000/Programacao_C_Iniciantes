/*

Curso de Programação em C para Hackers Iniciantes
Prof. Marco Aurélio Thompson
http://MarcoAurelio.Net/cursos

Aula 18 - Estruturas de seleção: SWITCH sem break

*/

#include <stdio.h>
#include <stdlib.h>

int main ()
{
    int selecao;

    printf("O que voce deseja fazer ?\n\n");
    printf("1 - Usar a calculadora\n");
    printf("2 - Abrir o bloco de notas\n");
    printf("3 - Usar o Windows Explorer\n\n");

    printf("Opc.: ");
    scanf("%d", &selecao);

    switch(selecao)
    {
        case 1:
            system("calc.exe");
            break;

        case 2:
            system("notepad.exe");
            break;

        case 3:
            system("explorer.exe");
            break;

        default:
            printf("\nNenhuma escolha foi feita.");
    }

    printf("\n\n");

    system("pause");
    return 0;
}

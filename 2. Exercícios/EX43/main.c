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
    int opcao = 0;

    do
    {
        system("cls");

        printf("1 - Procurar computador desprotegido\n");
        printf("2 - Invadir computador desprotegido\n");
        printf("3 - Exibir lista de usuarios com senha em branco\n\n");
        printf("Escolha um opcao: ");
        scanf("%d",&opcao);

    } while(!(opcao >= 1 && opcao <= 3));

    printf("\nSua opcao foi = %d\n\n", opcao);

    system("pause");
    return 0;
}

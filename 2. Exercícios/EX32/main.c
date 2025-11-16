/*

Curso de Programação em C para Hackers Iniciantes
Prof. Marco Aurélio Thompson
http://MarcoAurelio.Net/cursos

Aula 11 - A saída de dados padrão: caracteres de controle

*/

#include <stdio.h>
#include <stdlib.h>

int main()
{
    printf("Para \"exibir\" texto entre aspas duplas: \"Escola de Hackers\"");
    printf("\n\n");

    printf("Para inserir uma quebra de linha: \\n");
    printf("\n");

    printf("Para exibir texto entre aspas simples: \'Curso de C\'");
    printf("\n\n");

    printf("Para exibir o apostrofo: Dias d\'Avila");
    printf("\n\n");

    printf("Para emitir um beep atraves do alto falante interno do PC: \\a");
    printf("\n\n");

    printf("Para exibir a contra barra: \\");
    printf("\n\n");

    printf("Para exibir caracteres hexadecimais da tabela ASCII: \\xB2");
    printf("\n\n");

    system("pause");
    return 0;
}

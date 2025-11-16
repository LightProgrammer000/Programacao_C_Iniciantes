/*

Curso de Programação em C para Hackers Iniciantes
Prof. Marco Aurélio Thompson
http://MarcoAurelio.Net/cursos

Aula 10 - A entrada de dados padrão: lendo strings com gets (não pode ultrapassar o tamanho estipulado para a string)

*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main()
{
    char nome[41];

    printf("Digite seu nome: ");
    gets(nome);

    printf("\nNome digitado: %s\n\n", nome);

    system("pause");
    return 0;
}

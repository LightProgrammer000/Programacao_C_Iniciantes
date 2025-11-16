/*

Curso de Programação em C para Hackers Iniciantes
Prof. Marco Aurélio Thompson
http://MarcoAurelio.Net/cursos

Aula 10 - A entrada de dados padrão: lendo strings com scanf() (não aceita espaço em branco)

*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main()
{
    char nome[41];

    printf("Digite seu nome: ");
    scanf("%s", &nome);

    printf("\nNome digitado: %s\n\n", nome);

    system("pause");
    return 0;
}

/*

Curso de Programação em C para Hackers Iniciantes
Prof. Marco Aurélio Thompson
http://MarcoAurelio.Net/cursos

Aula 09 - Programando com diagrama em blocos

*/

#include <stdio.h>
#include <stdlib.h>

int idade(int a, int b)
{
    return (a - b);
}

int main()
{
    int ano_atual, ano_nascimento;

    printf("Informe o ano atual: ");
    scanf("%i", &ano_atual);

    printf("\nInforme o ano de nascimento: ");
    scanf("%i", &ano_nascimento);

    printf("\n\nPara o ano informado, idade = %i anos(s).\n\n", idade(ano_atual, ano_nascimento));

    system("pause");
    return 0;
}

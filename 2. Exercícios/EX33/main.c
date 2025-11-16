/*

Curso de Programação em C para Hackers Iniciantes
Prof. Marco Aurélio Thompson
http://MarcoAurelio.Net/cursos

Aula 13 - Os operadores e expressões aritméticas: exemplos com os operadores +, -, *, /, %, ++

*/

#include <stdio.h>
#include <stdlib.h>

int calc_idade(int at, int an)
{
    return at - an;
}

void aprensentacao(int aa, int an, int idade)
{
    printf("\n\nAno atual = %i", aa);
    printf("\n\nSua idade = %i", idade);
    printf("\n\nVoce ja viveu %i dias.", idade * 365);
    printf("\n\nVoce vivera pelo menos ate = %i", an + 82);
    printf("\n\nSeu numero da sorte = %i", idade/2);
    printf("\n\nSua idade ano passado = %i", idade - 1);
    printf("\n\nSua idade ano que vem = %i", ++idade);
    printf("\n\nO resto da divisao de %d : 2 = %d\n\n", aa, (aa % 2));
}

int main()
{
    int ano_atual;
    int ano_nascimento;

    printf("Informe o ano atual: ");
    scanf("%i", &ano_atual);

    printf("\nInforme o ano de nascimento: ");
    scanf("%i", &ano_nascimento);

    aprensentacao(ano_atual, ano_nascimento, calc_idade(ano_atual, ano_nascimento));
    return 0;
}

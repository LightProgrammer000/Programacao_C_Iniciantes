/*

Curso de Programação em C para Hackers Iniciantes
Prof. Marco Aurélio Thompson
http://MarcoAurelio.Net/cursos

Aula 18 - Estruturas de seleção: IF-ELSE

*/

#include <stdio.h>
#include <stdlib.h>

int calc_media(int nota1, int nota2, int nota3, int nota4)
{
    return (nota1 + nota2 + nota3 + nota4) / 4;
}

int main()
{
    float nota1, nota2, nota3, nota4, media;

    printf("Entre com a nota 1...: ");
    scanf("%f", &nota1);

    printf("Entre com a nota 2...: ");
    scanf("%f", &nota2);

    printf("Entre com a nota 3...: ");
    scanf("%f", &nota3);

    printf("Entre com a nota 4...: ");
    scanf("%f", &nota4);

    media = calc_media(nota1, nota2, nota3, nota4);

    if (media)
        printf("\nAluno aprovado com media = ");
    else
        printf("\nAluno reprovado com media = ");

    printf("%.2f\n\n", media);

    system("pause");
    return 0;
}

/*
Curso de Programação em C para Hackers Iniciantes
Prof. Marco Aurélio Thompson
http://MarcoAurelio.Net/cursos

Aula 17 - Estruturas de repetição: DO-WHILE
*/

#include <stdio.h>
#include <stdlib.h>

#define PI 3.14159

int main()
{
    float area, raio;

    do
    {
        printf("Digite um valor para o raio: ");
        scanf("%f", &raio);

    } while (raio < 0);// Se o usuário entrar com um valor negativo o while não executa a fórmula

    area = PI * raio * raio;
    printf("Area = %f\n\n", area);

    system("pause");
    return 0;
}

/*

Curso de Programação em C para Hackers Iniciantes
Prof. Marco Aurélio Thompson
http://MarcoAurelio.Net/cursos

Aula 08 - As constantes: exemplo de erro ao tentar alterar o valor da constante

*/

#include <stdio.h>
#include <stdlib.h>

int main()
{
    float real;
    const float dolar = 2.49;
    float conversao;

    printf("Qual o valor em R$ (real) ? \nValor: ");
    scanf("%f", &real);

    conversao = real * dolar;
    printf("\nValor em dolares: %.2f\n\n", conversao);

    // Não dá para mudar o valor da constante
    dolar = 2.65;

    printf("Valor do dolar: %.2f\n\n", dolar);

    system("pause");
    return 0;
}

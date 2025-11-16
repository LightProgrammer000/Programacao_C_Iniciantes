/*

Curso de Programação em C para Hackers Iniciantes
Prof. Marco Aurélio Thompson
http://MarcoAurelio.Net/cursos

Aula 17 - Estruturas de seleção: o operador ternário

*/

#include <stdio.h>
#include <stdlib.h>

int main()
{
    int numero;

    printf("Digite um numero: ");
    scanf("%d", &numero);

    // <condição> ? <se 1 ou VERDADEIRO operação 1> : < se 0 ou FALSO operação 2>
    (numero % 2) ? printf("Numero %d = impar.\n\n", numero) : printf("Numero %d = par.\n\n", numero);

    system("pause");
    return 0;
}

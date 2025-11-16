/*

Curso de Programação em C para Hackers Iniciantes
Prof. Marco Aurélio Thompson
http://MarcoAurelio.Net/cursos

Aula 26 - Funções do usuário

*/

#include <stdio.h>
#include <stdlib.h>

int pot2(int a)
{
    return a * a;
}

int pot3(int a)
{
    return (a * a * a);
}

int main()
{
    int numero;

    printf("Qual o numero a ser elevado ?\n\nOpc: ");
    scanf("%d", &numero);

    printf("\nO numero %d elevado ao quadrado = %d ", numero, pot2(numero));
    printf("\nO numero %d elevado ao cudo = %d \n\n", numero, pot3(numero));

    system("pause");
    return 0;
}

/*

Curso de Programação em C para Hackers Iniciantes
Prof. Marco Aurélio Thompson
http://MarcoAurelio.Net/cursos

Aula 26 - Funções do usuário

*/

#include <stdio.h>
#include <stdlib.h>
#include "mylib/matematica.h"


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

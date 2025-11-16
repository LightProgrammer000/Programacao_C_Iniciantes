/*

Curso de Programação em C para Hackers Iniciantes
Prof. Marco Aurélio Thompson
http://MarcoAurelio.Net/cursos

Aula 23 - A biblioteca string.h: convertendo em maiúsculas

*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main()
{
    char texto[20];

    printf("Entre com a string em letras minusculas: ");
    scanf("%s", &texto);

    printf("\nVoce digitou: %s\n\n", texto);
    printf("Convertendo para a minusculas: %s\n\n", strlwr(texto));

    system("pause");
    return 0;
}

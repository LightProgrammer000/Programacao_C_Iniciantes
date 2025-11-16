/*

Curso de Programação em C para Hackers Iniciantes
Prof. Marco Aurélio Thompson
http://MarcoAurelio.Net/cursos

Aula 07 - As variáveis: global e local

*/

#include <stdio.h>
#include <stdlib.h>

// Variáveis globais
int nota1 = 23;
int nota2 = 14;
int nota3 = 60;

// Função para tirar a média das três notas
int media()
{
    return (nota1 + nota2 + nota3) /3;
}

int main()
{
    // Variável local (repare que são os mesmos nomes das variáveis globais)
    int media_calculada;
    media_calculada = media();

    printf("Media calculada %d\n\n", media_calculada);

    system("pause");
    return 0;
}

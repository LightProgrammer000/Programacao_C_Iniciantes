/*

Curso de Programação em C para Hackers Iniciantes
Prof. Marco Aurélio Thompson
http://MarcoAurelio.Net/cursos

Aula 04 - O primeiro programa: usando acentuação com códigos hexadecimais da tabela ASCII estendida
Site: https://www.matematica.pt/util/resumos/tabela-ascii.php

á => 160 | 10100000 | A0
*/

#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    printf("Ol\xA0 Mundo!\n\n"); // A0 é o código hexadecimal para á na tabela ASCII estendida.

    system("pause");
}

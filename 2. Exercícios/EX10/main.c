/*

Curso de Programação em C para Hackers Iniciantes
Prof. Marco Aurélio Thompson
http://MarcoAurelio.Net/cursos

Aula 04 - O primeiro programa: usando acentuação com códigos decimais da tabela ASCII estendida

*/

#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    printf("Ol%c Mundo!\n\n", 160);// 160 é o código decimal para o caractere á na tabela ASCII estendida.

    system("pause");
}

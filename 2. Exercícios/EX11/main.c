/*

Curso de Programação em C para Hackers Iniciantes
Prof. Marco Aurélio Thompson
http://MarcoAurelio.Net/cursos

Aula 04 - O primeiro programa: usando acentuação com códigos decimais da tabela ASCII estendida

*/

#include <stdio.h>
#include <stdlib.h>

int main (void)
{
    printf("Ol%c Mundo da Ma%c%c", 160, 135, 132);// 160 = á, 135 = ç e 132 = ã em código ASCII decimal.

    system("pause");
}

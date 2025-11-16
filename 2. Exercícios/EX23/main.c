/*

Curso de Programação em C para Hackers Iniciantes
Prof. Marco Aurélio Thompson
http://MarcoAurelio.Net/cursos

Aula 10 - A entrada de dados padrão: conhecendo a função scanf()

*/

#include <stdio.h>
#include <stdlib.h>

int main()
{
    int senha;

    printf("Digite a senha: ");
    scanf("%i", &senha);

    system("pause");
    return 0;
}

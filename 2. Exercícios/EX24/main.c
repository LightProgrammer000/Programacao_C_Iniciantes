/*

Curso de Programação em C para Hackers Iniciantes
Prof. Marco Aurélio Thompson
http://MarcoAurelio.Net/cursos

Aula 10 - A entrada de dados padrão: entrando com scanf() e saindo com printf()

*/

#include <stdio.h>
#include <stdlib.h>

int main()
{
    int senha;

    printf("Digite a senha: ");
    scanf("%i", &senha);

    printf("Senha digitada = %i\n\n", senha);

    system("pause");
    return 0;
}

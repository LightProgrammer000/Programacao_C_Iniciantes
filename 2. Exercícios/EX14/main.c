/*

Curso de Programação em C para Hackers Iniciantes
Prof. Marco Aurélio Thompson
http://MarcoAurelio.Net/cursos

Aula 07 - As variáveis: tipos de dados

*/

#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int idade = 37;
    float dolar = 2.45;
    double raio = 3.151617;

    char sexo = 'M';
    char nome[] = "Escola de Hackers";

    printf("A idade e %d anos.\n\n", idade);
    printf("O dolar esta cotado em %.2f dolares.\n\n", dolar);
    printf("O raio do circulo e %lf centimetros.\n\n", raio);
    printf("O sexo do candidato e %c.\n\n", sexo);
    printf("Os alunos da %s fizeram este curso.\n\n", nome);
    printf("Tenho %i anos e US$ %.2f dolares.\n\n", idade, dolar);

    system("pause");
    return 0;
}

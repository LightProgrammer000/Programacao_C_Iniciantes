/*

Curso de Programação em C para Hackers Iniciantes
Prof. Marco Aurélio Thompson
http://MarcoAurelio.Net/cursos

Aula 11 - A saída de dados padrão: formatando a saída de acordo com o tipo de dados

*/

#include <stdio.h>
#include <stdlib.h>

int main()
{
    int idade = 37;
    float dolar = 2.45;
    double raio = 3.151617;

    char sexo = 'M';
    char nome[] = "Escola de Hackers";

    printf("A idade e %i anos.\n\n", idade);
    printf("A idade e %d anos.\n\n", idade);

    printf("O dolar esta cotado em %f dolares.\n\n", dolar);
    printf("O raio do circulo e %lf centimetros.\n\n", raio);
    printf("O sexo do candidato e %c.\n\n", sexo);
    printf("Os alunos da %s fizeram este curso.\n\n", nome);
    printf("Tenho %i anos e US$ %.2f dolares.\n\n", idade,  dolar);

    system("pause");
    return 0;
}

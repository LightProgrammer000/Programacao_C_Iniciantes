/*

Curso de Programação em C para Hackers Iniciantes
Prof. Marco Aurélio Thompson
http://MarcoAurelio.Net/cursos

Aula 29 - Como programar em C: exemplo de um programa mais complexo

*/

#include <stdio.h>
#include <stdlib.h>

char TECLA;
float R, A, B;

void entrada();
void saida();
int rotadicao();
int rotsubtracao();
int rotmultiplicacao();
int rotdivisao();

int main()
{
    int OPCAO = 0;

    while (OPCAO != 5)
    {
        system("cls");
        printf("\n\nMenu Principal\n");
        printf("--------------\n\n");
        printf("1 - Adicao\n");
        printf("2 - Subtracao\n");
        printf("3 - Multiplicacao\n");
        printf("4 - Divisao\n");
        printf("5 - Fim de Programa\n\n");

        printf("Opc: ");
        fflush(stdin);
        scanf("%d", &OPCAO);

        switch (OPCAO)
        {
            case 1:
                rotadicao();
                break;

            case 2:
                rotsubtracao();
                break;

            case 3:
                rotmultiplicacao();
                break;

            case 4:
                rotdivisao();
                break;

            case 5:
                printf("Programa finalizado!\n");
                break;

            default:
                printf("Opcao invalida - Tecle <ENTER>\n");
                getchar();
                break;
        }

        if (OPCAO != 5)
        {
            system("pause");
        }
    }

    return 0;
}

void entrada()
{
    printf("Entre com um valor para A: ");
    fflush(stdin);
    scanf("%f", &A);

    printf("Entre com um valor para B: ");
    fflush(stdin);
    scanf("%f", &B);
}

void saida()
{
    printf("\nO resultado entre A e B = %6.2f\n", R);
    printf("\nTecle <Enter> para acessar o menu.\n");
    getchar();
}

int rotadicao()
{
    printf("\n\nRotina de Soma\n--------------\n\n");

    entrada();
    R = A + B;

    saida();
    return 0;
}

int rotsubtracao()
{
    printf("\n\nRotina de Subtracao\n-------------------\n\n");

    entrada();
    R = A - B;

    saida();
    return 0;
}

int rotmultiplicacao()
{
    printf("\n\nRotina de Multiplicacao\n------------------------\n\n");

    entrada();
    R = A * B;

    saida();
    return 0;
}

int rotdivisao()
{
    printf("\n\nRotina de Divisao\n------------------\n\n");
    entrada();

    if (B == 0)
    {
        printf("\nErro: divisao por zero!\n");
        printf("Tecle <Enter> para acessar o menu.\n");

        getchar();
        return 0;
    }

    R = A / B;

    saida();
    return 0;
}

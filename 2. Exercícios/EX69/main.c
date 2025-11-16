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
      printf("Escolha uma opcao: ");
      fflush(stdin);
      scanf("%d", &OPCAO);

      if (OPCAO != 5)
      {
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

              default:
                  printf("Opcao invalida - Tecle <Enter>");
                  fflush(stdin);

                  while ((TECLA = getchar()) != '\r')
                  break;
          }
      }
    }

  return(0);
}

void entrada()
{
    printf("Entre um valor para A: ");
    fflush(stdin); scanf("%f", &A);

    printf("Entre um valor para B: ");
    fflush(stdin); scanf("%f", &B);

    return;
}

void saida()
{
    printf("\nO resultado entre A e B = %6.2f\n", R);
    printf("\nTecle <Enter> para acessar o menu: ");

    fflush(stdin);
    while ((TECLA = getchar()) != '\r')

    return;
}

int rotadicao()
{
    printf("\n\nRotina de Soma\n");
    printf("--------------\n\n");

    entrada();
    R = A + B;

    saida();
    return(0);
}

int rotsubtracao(void)
{
  printf("\n\nRotina de Subtracao\n");
  printf("-------------------\n\n");

  entrada();
  R = A - B;

  saida();
  return(0);
}

int rotmultiplicacao(void)
{
    printf("\n\nRotina de Multiplicacao\n");
    printf("-----------------------\n\n");

    entrada();
    R = A * B;

    saida();
    return(0);
}

int rotdivisao(void)
{
    printf("\n\nRotina de Divisao\n");
    printf("-----------------\n\n");

    entrada();

    if (B == 0)
    {
        printf("\nErro de divisao\n");
        printf("\nTecle <Enter> para acessar o menu: ");

        fflush(stdin);
        while ((TECLA = getchar()) != '\r')

        return 0;
    }

    else
    {
        R = A / B;
        saida();
    }

  return 0;
}

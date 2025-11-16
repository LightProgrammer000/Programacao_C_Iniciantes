/*

Curso de Programação em C para Hackers Iniciantes
Prof. Marco Aurélio Thompson
http://MarcoAurelio.Net/cursos

Aula 18 - Desvio incondicional: GOTO

*/

#include <stdio.h>
#include <stdlib.h>

int main()
{
    int numero;

    // Este é o rótulo do goto. É para cá que o goto virá quando comandado.
    menu:

        system("cls");

        printf("# MENU \n\n");
        printf("1 - Bloco de notas \n");
        printf("2 - Calculadora\n");
        printf("3 - Painel de Controle\n");
        printf("4 - Lista de Tarefas \n\n");

        printf("Escolha qual programa deseja executar: ");
        scanf("%d", &numero);

        // Aqui temos o uso do if e goto. Lembre-se que || é o mesmo que OU
        // goto menu quer dizer VÁ PARA o lugar onde estiver o rótulo menu
        if (numero > 4 || numero < 1)
        {
            goto menu;
        }

        else
        {
            switch (numero)
            {
                case 1:
                    printf("\n\nVoce escolheu executar o bloco de notas.\n\n");
                    system("notepad.exe");
                    break;

                case 2:
                    printf("\n\nVoce escolheu executar a Calculadora\n\n");
                    system("calc.exe");
                    break;

                case 3:
                    printf("\n\nVoce escolheu executar o Painel de Controle\n\n");
                    system("control.exe");
                    break;

                case 4:
                    printf("\n\nVoce escolheu executar a lista de tarefas\n\n");
                    system("cmd /c taskmgr");
                    break;

                default:
                    printf ("\n\nVoce escolheu uma opcao inexistente. Tente novamente.\n\n");
            }

            system("pause");
            return 0;
        }
}

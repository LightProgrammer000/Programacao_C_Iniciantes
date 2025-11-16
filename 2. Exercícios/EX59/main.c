/*

Curso de Programação em C para Hackers Iniciantes
Prof. Marco Aurélio Thompson
http://MarcoAurelio.Net/cursos

Aula 24 - A biblioteca time.h

*/

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    // Variável que guarda o tempo bruto (segundos desde 1970)
    time_t rawtime;

    // Ponteiro para uma estrutura organizada com hora, minuto, segundo, etc.
    struct tm *timeinfo;

    // Pega o horário atual do sistema e coloca dentro de rawtime
    time(&rawtime);

    // Converte rawtime para uma estrutura legível (tm) com campos separados
    timeinfo = localtime(&rawtime);

    // Mostra data + hora completas em formato pronto de texto
    // asctime() transforma a struct tm em uma string tipo: "Wed Feb 12 21:15:30 2025"
    printf("A hora e a data de hoje: %s\n", asctime(timeinfo));

    // Só pausa pra você ver o resultado no terminal
    system("pause");

    return 0;
}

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
    time_t currentTime;
    struct tm *timeinfo;

    // Capturar a hora atual dos sistema.
    currentTime = time(NULL);

    // Convertendo-o em uma estrutura tm.
    timeinfo = localtime(&currentTime);

    // Apresenta a hora atual no formato horas:minutos:segundos
    printf("Hora atual: %02d:%02d:%02d\n\n", timeinfo->tm_hour, timeinfo->tm_min, timeinfo->tm_sec);

    system("pause");
    return 0;
}

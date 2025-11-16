/*

Curso de Programação em C para Hackers Iniciantes
Prof. Marco Aurélio Thompson
http://MarcoAurelio.Net/cursos

Aula 15 - Operadores e expressões lógicas e relacionais

*/

#include <stdio.h>
#include <stdlib.h>

int main()
{
    char sexo;
    int idade;

    printf("Voce e homem(H) ou muher(M) ?\nResp: ");
    scanf("%c", &sexo);

    printf("\nQual a sua idade ?\nResp: ");
    scanf("%i", &idade);

    if ( (sexo == 'H' || sexo == 'h') && (idade > 30))
    {
        printf("\n\nTodos os criterios batem - serve para Carlinha.\n\n");
    }

    else
    {
        printf("\n\nAlgum dos criterios informados nao corresponde ao procurado por Carlinha.\n\n");
    }

    return 0;
}

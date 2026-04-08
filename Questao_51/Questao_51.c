#include <stdio.h>
#include <locale.h>

int main()
{
    setlocale(LC_ALL,"pt_BR.UTF-8");
    setlocale(LC_NUMERIC,"C");

    printf("Agora, só pra me mostrar, vou fazer ao contrário\nIndo de 10 até 1\n\n");
    printf("Os números em ordem decrescente de 1 a 10\n(ou seria de 10 a 1?)\nsão:");

    for(int i = 10; i > 1; i--)
    {
        printf(" %d,", i);
    }
    printf(" 1.");

    printf("\n\nFalei que conseguia!");
    printf("\nAh, para encerrar minha maravilhosa demonstração (parte 2), digite enter.");
    getchar();
}
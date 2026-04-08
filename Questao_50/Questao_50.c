#include <stdio.h>
#include <locale.h>

int main()
{
    setlocale(LC_ALL,"pt_BR.UTF-8");
    setlocale(LC_NUMERIC,"C");

    printf("Vamos começar simples, só contando números.\nSim, eu sei contar ;)\n\n");
    printf("Os números em ordem crescente de 1 a 10 são:");

    for(int i = 1; i < 10; i++)
    {
        printf(" %d,", i);
    }
    printf(" 10.");

    printf("\n\nFalei que sabia!");
    printf("\nAh, para encerrar minha maravilhosa demonstração, digite enter.");
    getchar();
}
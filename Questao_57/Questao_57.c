#include <stdio.h>
#include <locale.h>

int main()
{
    setlocale(LC_ALL,"pt_BR.UTF-8");
    setlocale(LC_NUMERIC,"C");

    printf("Vamos começar simples, só contando números.\nSim, eu sei contar ;)\n\n");
    printf("Os números em ordem crescente de 1 a 10 são:");

    {
            int i = 1;
            do
            {
                printf(" %d,", i);
                i++;
            } while(i < 10);
    }
    printf(" 10.");

    printf("\n\nFalei que sabia!");
    printf("\nAh, para encerrar minha maravilhosa demonstração, digite enter.");
    getchar();
}
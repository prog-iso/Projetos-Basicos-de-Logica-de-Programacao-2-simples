#include <stdio.h>
#include <locale.h>

int main()
{
    setlocale(LC_ALL,"pt_BR.UTF-8");
    setlocale(LC_NUMERIC,"C");

    int num;

    printf("E vou mostrar que consigo fazer isso até com números grandes >o<");
    printf("\n\nOs 10 primeiros números maiores que 100 são:");

    for(int i = 101; i < 110; i++) printf(" %d,", i);
    printf(" 110.");

    printf("\n\nViu só ???");
    printf("\nAh, e não esqueça do enter para encerrar o programa tá?");
    getchar();
}
#include <stdio.h>
#include <locale.h>

int main()
{
    setlocale(LC_ALL,"pt_BR.UTF");
    setlocale(LC_NUMERIC,"C");

    float prova_1, prova_2;

    printf("Vamos calcular a nota final hoje.\n\n");

    do
    {
        printf("Quanto você tirou na primeira prova? ");
        scanf("%f", &prova_1);
    } while (prova_1 < 0 || 10 < prova_1);

    printf("\n");

    do
    {
        printf("Quanto você tirou na segunda prova? ");
        scanf("%f", &prova_2);
    } while (prova_2 < 0 || 10 < prova_2);
    
    printf("\nSua média final é: %.2f", (prova_1 + prova_2)/2);

    while(getchar() != '\n');
    printf("\n\nDigite enter para encerrar o programa.");
    getchar();
}
#include <stdio.h>
#include <locale.h>

int main()
{
    setlocale(LC_ALL,"pt_BR.UTF");
    setlocale(LC_NUMERIC,"C");

    float prova_1, prova_2;
    char rep;

    do
    {
        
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
        
        printf("\nSua média final é: %.2f\n", (prova_1 + prova_2)/2);

        printf("\nVocê deseja calcular a média de outras provas?\n\tSe sim digite 's'\n\tSe não digite 'n'");

        do
        {
            printf("\nQual a sua escolha? ");
            scanf(" %c", &rep);
        } while (rep != 's' && rep != 'n');
        printf("\n\n");

    } while (rep == 's');

    while(getchar() != '\n');
    printf("Digite enter para encerrar o programa.");
    getchar();
}
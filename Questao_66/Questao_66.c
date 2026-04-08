#include <stdio.h>
#include <locale.h>

int main()
{
    setlocale(LC_ALL,"pt_BR.UTF-8");
    setlocale(LC_NUMERIC,"C");

    int comec, fin;

    printf("Agora vai ficar legal\nVamos calcular a soma de todos os números em um intervalo (fechado) >o<\n\nAh,só números inteiros.");

    printf("\nMe dê um número: ");
    scanf("%d", &comec);

    printf("Me dê outro: ");
    scanf("%d", &fin);

    if(comec > fin)
    {
        int aux = comec;
        comec = fin;
        fin = aux;
    }

    printf("A soma de todos os numeros entre [%d,%d] é: %d", comec, fin, (comec+fin)*(fin-comec+1)/2);

    while(getchar() != '\n');
    printf("\n\nConsegui!!!\nEntão, vou indo.\n(aperta enter para fechar o programa)");

}
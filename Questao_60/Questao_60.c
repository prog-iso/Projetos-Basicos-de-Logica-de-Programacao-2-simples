#include <stdio.h>
#include <locale.h>

int main()
{
    setlocale(LC_ALL,"pt_BR.UTF-8");
    setlocale(LC_NUMERIC,"C");

    int entre_interv = 0;
    float numeros;

    printf("Vamos ver se eu sei alguma coisa de intervalos.\n\n");
    printf("Dessa vez, você vai me dar um número de cada vez,\npodem ser positivos ou negativos\n(quaisquer reais, até pi (se você souber, né?))\n");
    printf("E eu vou dizer quantos deles estão entre 10 e 20.\n\n");

    for(int i = 1; i < 11; i++)
    {
        printf("Vamos me dê o %dº número: ", i);
        scanf("%f", &numeros);

        if(10 <= numeros && numeros <= 20) entre_interv++;
    }

    printf("\nVejamos . . .\nvocê digitou %d números maiores ou iguais a 10 e menores ou iguais a 20\ne %d numeros que são menores que 10 ou maiores que 20.", entre_interv, 10 - entre_interv);

    while(getchar() != '\n');
    printf("\n\n\nEu sei contar, viu?");
    printf("\nAgora, acabei meu serviço.\nAperte enter para fechar o programa.");
    getchar();
}
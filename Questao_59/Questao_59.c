#include <stdio.h>
#include <locale.h>

int main()
{
    setlocale(LC_ALL,"pt_BR.UTF-8");
    setlocale(LC_NUMERIC,"C");

    int negativos = 0;
    float numeros;

    printf("Vamos ver se eu sei alguma coisa de matemática.\n\n");
    printf("Dessa vez, você vai me dar um número de cada vez,\npodem ser positivos ou negativos\n(quaisquer reais, até pi (se você souber, né?))\n\n");

    for(int i = 1; i < 11; i++)
    {
        printf("Vamos me dê o %dº número: ", i);
        scanf("%f", &numeros);

        if(numeros < 0) negativos++;
    }

    printf("\nDeixe-me adivinhar,\nvocê digitou %d números negativos!", negativos);

    while(getchar() != '\n');
    printf("\n\n\nEu sei contar, viu?");
    printf("\nAgora, acabei meu serviço.\nAperte enter para fechar o programa.");
    getchar();
}
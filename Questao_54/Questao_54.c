#include <stdio.h>
#include <locale.h>

int main()
{
    setlocale(LC_ALL,"pt_BR.UTF-8");
    setlocale(LC_NUMERIC,"C");

    int contagem;

    printf("Dessa vez, vou deixar até você escolher.\nVamos me diga, até onde devo contar (partindo do 1 né)? ");
    scanf("%d", &contagem);

    while(contagem <= 0)
    {
        if(contagem == 0) printf("Nah, zero não dá, fica muito fácil. Me dê um número maior: ");
        else printf("Desculpa, não aprendi números negativos ainda. Me dá outro número? ");
        scanf("%d", &contagem);
    }

    printf("\nOs números são (rufem os tambores):");
    for(int i = 1; i < contagem; i++) printf(" %d,", i);
    printf(" %d.", contagem);

    while(getchar() != '\n');
    printf("\n\nE por hoje é tudo, pessoal.\n(Por favor, digite enter para fechar o programa.)");
    getchar();
}
#include <stdio.h>
#include <locale.h>

int main()
{
    setlocale(LC_ALL,"pt_BR.UTF-8");
    setlocale(LC_NUMERIC,"C");

    int contagem;

    printf("Dessa vez, vou deixar até você escolher.\nVamos me diga, até onde devo contar (partindo do 1 né)? ");
    scanf("%d", &contagem);

    printf("\nOs números são (rufem os tambores):");
    for(int i = 1; i < contagem; i++) printf(" %d,", i);
    printf(" %d.", contagem);

    while(getchar() != '\n');
    printf("\n\nE por hoje é tudo, pessoal.\n(Por favor, digite enter para fechar o programa.)");
    getchar();
}
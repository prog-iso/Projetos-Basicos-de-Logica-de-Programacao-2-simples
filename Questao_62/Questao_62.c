#include <stdio.h>
#include <locale.h>

int main()
{
    setlocale(LC_ALL,"pt_BR.UTF-8");
    setlocale(LC_NUMERIC,"C");

    int alunos;
    float nota, sum = 0;

    printf("Vamos para um cenário mais real?\nCalcular a nota média em uma turma!!!");
    
    printf("\n\nQuantos alunos tem nessa turma? ");
    scanf("%d", &alunos);
    
    for(int i = 1; i <= alunos; i++)
    {
        printf("A nota do(a) %dº aluno(a) é: ", i);
        scanf("%f", &nota);

        sum += nota;
    }

    printf("\nCom isso, senhor professor, temos que a média da turma é %.2f", sum/alunos);

    while(getchar() != '\n');
    printf("\n\nAgora, vá dar as boas (ou más) notícias para eles.");
    printf("\nE não esqueça de me fechar (digita enter).");
    getchar();
}
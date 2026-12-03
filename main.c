#include <stdio.h>
#include <locale.h>
#include <string.h>
#include <stdlib.h>

#define QTD_ALUNOS 5
#define TAM_NOME 50 

int main ()
{
    setlocale(LC_ALL, ".UTF8");
    
    char alunos [QTD_ALUNOS][TAM_NOME];
    int i;
    float nota1 [QTD_ALUNOS];
    float nota2 [QTD_ALUNOS];
    float media [QTD_ALUNOS];
    float somaMedia = 0;
    float mediaTurma = 0;
    int totalAlunos = 0;

    for (i = 0; i < QTD_ALUNOS; i++)
    {
        printf("Aluno %d\n", i + 1);
        printf("Nome do %dº aluno: ", i + 1);
        fgets(alunos[i], TAM_NOME, stdin);
        alunos[i][strcspn(alunos[i], "\n")] = '\0';

        printf("Primeira nota do %dº aluno: ", i + 1);
        scanf("%f", &nota1[i]);

        printf("Segunda nota do %dº aluno: ", i + 1);
        scanf("%f", &nota2[i]);

        while (getchar() != '\n');

        media[i] = (nota1[i] + nota2[i]) / 2.0f;

        somaMedia += media[i];

        system("cls");
    }

    mediaTurma = somaMedia/QTD_ALUNOS;

    printf("---------------------\n");
    printf("Listagem da turma\n");
    printf("---------------------\n");

    for (i = 0; i < QTD_ALUNOS; i++)
    {
        printf("%d. %-20s  média %6.2f\n", i + 1, alunos[i], media[i]);
        if (media[i] > mediaTurma)
        {
            totalAlunos++;
        }
        
    }

    printf("Ao todo temos %d alunos acima da média da turma, que é %.1f", totalAlunos, mediaTurma);

    return 0;
}
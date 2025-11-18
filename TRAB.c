#include <stdio.h>

#define MAX 5

// ------- STRUCT -------
typedef struct {
    char nome[50];
    int matricula;
    float notas[3];
    float media;
} Aluno;

void cadastrarAlunos(Aluno *alunos, int *qtd);
void calcularMedias(Aluno *alunos, int qtd);
float calcularMediaTurma(Aluno *alunos, int qtd);
void exibirRelatorio(Aluno *alunos, int qtd);


// ------- MAIN -------
int main() {
    Aluno alunos[MAX];
    int qtd = 0;
    
// Cria um vetor Aluno, chama a função Cadastrar Alunos, calcula Média ew depois exibe resultado

    cadastrarAlunos(alunos, &qtd);
    calcularMedias(alunos, qtd);
    exibirRelatorio(alunos, qtd);

    return 0;
}


// ------- CADASTRAR ALUNOS -------
void cadastrarAlunos(Aluno *alunos, int *qtd) {
    printf("Quantos alunos deseja cadastrar (max 5)? ");
    scanf("%d", qtd);

    if (*qtd > MAX) *qtd = MAX;

    for (int i = 0; i < *qtd; i++) {
        printf("\n--- Aluno %d ---\n", i + 1);

        printf("Nome: ");
        getchar(); 
        fgets((alunos + i)->nome, 50, stdin);

        printf("Matricula: ");
        scanf("%d", &(alunos + i)->matricula);

        printf("Digite 3 notas:\n");
        for (int j = 0; j < 3; j++) {
            scanf("%f", &*(&((alunos + i)->notas[j]))); 
        }
    }
}


// ------- CALCULAR MÉDIAS -------
void calcularMedias(Aluno *alunos, int qtd) {
    for (int i = 0; i < qtd; i++) {
        float soma = 0;
        float *p = (alunos + i)->notas; // ponteiro para notas

        for (int j = 0; j < 3; j++) {
            soma += *(p + j); 
        }

        (alunos + i)->media = soma / 3.0;
    }
}


// ------- MÉDIA DA TURMA -------
float calcularMediaTurma(Aluno *alunos, int qtd) {
    float soma = 0;

    for (int i = 0; i < qtd; i++) {
        soma += (alunos + i)->media;
    }

    return soma / qtd;
}


// ------- RELATÓRIO -------
void exibirRelatorio(Aluno *alunos, int qtd) {
    float maior = alunos[0].media;
    float menor = alunos[0].media;
    int aprovados = 0;

    for (int i = 0; i < qtd; i++) {
        if (alunos[i].media > maior) maior = alunos[i].media;
        if (alunos[i].media < menor) menor = alunos[i].media;
        if (alunos[i].media >= 7) aprovados++;
    }

    float mediaTurma = calcularMediaTurma(alunos, qtd);

    printf("\n====== RELATORIO ======\n");
    for (int i = 0; i < qtd; i++) {
        printf("\nAluno: %sMatricula: %d\nMedia: %.2f\n",
               alunos[i].nome, alunos[i].matricula, alunos[i].media);
    }

    printf("\nMaior media: %.2f", maior);
    printf("\nMenor media: %.2f", menor);
    printf("\nMedia da turma: %.2f", mediaTurma);
    printf("\nAprovados: %d\n", aprovados);
}
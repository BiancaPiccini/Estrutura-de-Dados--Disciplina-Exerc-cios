#include <stdio.h>
#include <string.h>


   typedef struct {
       char nome[30];
       int idade;
       float altura;
   } Aluno;
    
 int main () {
    Aluno aluno1;
    
    printf("Digite seu nome ");
    scanf("%s", aluno1.nome);
    
    printf("Digite sua idade ");
    scanf("%d", &aluno1.idade);
    
    printf("Digite sua altura ");
    scanf("%f", &aluno1.altura);
    
    printf("\n-- Dados inseridos--\n");
    printf("Seu nome eh: %s\n", aluno1.nome);
    printf("Idade: %d\n", aluno1.idade);
    printf("Altura: %.2f\n", aluno1.altura);
    
    
    return 0;
}
#include<stdio.h>
#include<string.h>

typedef struct {
    char nome[50];
    float salario_base;
    int tempo_empresa;
} Funcionario;

int main() {
    Funcionario funcionario1;
    float salario_final;

    printf("Digite o nome do funcionario: ");
    scanf("%s", funcionario1.nome);

    printf("Digite o salario base: R$ ");
    scanf("%f", &funcionario1.salario_base);

    printf("Digite o tempo de empresa (em anos): ");
    scanf("%d", &funcionario1.tempo_empresa);

    if (funcionario1.tempo_empresa <= 3) {
        salario_final = funcionario1.salario_base * 1.05; 
    } else {
        salario_final = funcionario1.salario_base * 1.10;
    }

    printf("\nDados do Funcionario:\n");
    printf("Nome: %s\n", funcionario1.nome);
    printf("Salario base: R$ %.2f\n", funcionario1.salario_base);
    printf("Tempo de empresa: %d anos\n", funcionario1.tempo_empresa);
    printf("Salario com bonus: R$ %.2f\n", salario_final);

    return 0;
}
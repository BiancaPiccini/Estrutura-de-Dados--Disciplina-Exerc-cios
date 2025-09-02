#include<stdio.h>
#include<string.h>

typedef struct {
    char nome[50];
    float preco;
    int qtd_estoque;
 } Produto;  

int main() {
    Produto produto1;
    float valor_total;

    printf("Digite o nome do produto ");
    scanf("%s", produto1.nome);

    printf("\nDigite o preco do produto (un):\n");
    scanf("%f", &produto1.preco);

    printf("\nDigite a quantidade em estoque:\n");
    scanf("%d", &produto1.qtd_estoque);

    valor_total = produto1.preco * produto1.qtd_estoque;

    printf("\n------ Informacoes------ \n");
    printf("\nValor total de estoque: R$ %.2f\n", valor_total);


    return 0;
}
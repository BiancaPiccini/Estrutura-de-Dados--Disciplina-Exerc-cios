#include <stdio.h>
#include <string.h>

typedef struct{
    int dia;
    int mes;
    int ano;
} Data;

int main() {
    Data data1;

    //*c - lê mais descarta e não armazena 
    printf("Digite a data (dd mm aaaa ou dd/mm/aaaa): ");
    scanf("%d%*c%d%*c%d", &data1.dia, &data1.mes, &data1.ano);

    printf("Data: %02d/%02d/%04d\n", data1.dia, data1.mes, data1.ano);

    return 0;
}

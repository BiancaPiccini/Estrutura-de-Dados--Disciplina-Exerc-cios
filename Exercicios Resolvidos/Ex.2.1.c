#include <stdio.h>
#include <string.h>

    typedef struct {
        float base;
        float altura;
    } Area_retangulo;
    
int main() {
    Area_retangulo area_retangulo;
        printf(" Digite uma numero para base do retangulo ");
        scanf("%f", &area_retangulo.base);
        
        printf(" Digite um numero para altura do retangulo ");
        scanf("%f", &area_retangulo.altura);
        
        printf(" Resultado %.2f", area_retangulo.base * area_retangulo.altura);
        
    
    
    return 0;
    
}
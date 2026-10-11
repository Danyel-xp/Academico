#include <stdio.h>
#include "utils.h"

int somar(void){
    int a,b;

    printf("Digite algum numero: ");
    scanf("%d", &a);
    
    printf("Digite outro numero: ");
    scanf("%d", &b);
    
    int resultado = a + b;

    printf("Resultado: %d\n", resultado);
}
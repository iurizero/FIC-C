#include<stdio.h>

int main(){
    int numero = 0, maior = 0, menor = 0;
    printf("Digite um numero: ");
    scanf("%d", &numero);
    while (numero < 0)
    {
        printf("Digite um numero POSITIVO: ");
    }
    maior = numero;
    menor = numero;
    for(int i = 0; i < 20; i++){
        printf("Digite um numero: ");
        scanf("%d", &numero);
        while (numero < 0)
        {
            printf("Digite um numero POSITIVO: ");
        }
        if(numero > maior)
        {
            maior = numero;
        }
        if(numero < menor)
        {
            menor = numero;
        }
    }
    printf("Maior: %d\n", maior);
    printf("Menor: %d\n", menor);
    return 0;
}
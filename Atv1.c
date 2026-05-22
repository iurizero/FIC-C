#include<stdio.h>
int main(){
    int numero = 0, soma = 0;
    for(int i = 0; i < 50; i++)
    {
        printf("Digite um numero: ");
        scanf("%d", &numero);
        if(numero % 2 != 0 && (numero >= 100 && numero <= 200)){
            soma = soma + numero;
        }
    }
    printf("A soma dos numeros impares entre 100 e 200 digitados eh: %d\n", soma);
    return 0;
}
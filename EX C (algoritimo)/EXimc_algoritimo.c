#include <stdio.h>
#include <math.h>

int main(){

    float peso, altura, imc;


    printf("Informe seu peso: ");
    scanf("%f", &peso);
    printf("Informe a sua altura: ");
    scanf("%f", &altura);
    
    imc = (peso / (altura * altura));

    printf("%.2f\n", imc);

    if (imc < 17){
        printf("Muito abaixo de peso\n");
    } else if (imc >= 17 && imc < 18.5){
        printf("Abaixo do peso\n");
    } else if (imc >= 18.5 && imc < 25){
        printf("Peso ideal\n");
    } else if (imc >= 25 && imc < 30){
        printf("Sobrepeso\n");
    } else if (imc >= 30 && imc < 35){
        printf("Obesidade\n");
    } else if (imc >= 35 && imc < 40){
        printf("Obesidade severa\n");
    } else {
        printf("Obesidade morbida\n");
    }

    return 0;
}

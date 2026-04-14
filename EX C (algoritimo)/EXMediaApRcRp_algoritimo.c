#include <stdio.h>

int main(){

    int nota1, nota2, media;

    printf("Informe a primeira nota: ");
    scanf("%d", &nota1);
    printf("Informe a segunda nota: ");
    scanf("%d", &nota2);

    media = (nota1 + nota2) / 2;
    
    if (media >= 7){
        printf("Média: %d APROVADO!\n", media);
    } else if (media >= 5 && media < 7) {
        printf("Media: %d RECUPERAÇÂO!", media);
    } else {
        printf("Media: %d REPROVADO!\n", media);
    }

    return 0;
}
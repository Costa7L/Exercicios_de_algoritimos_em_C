#include <stdio.h>

int main(){
    int ano_atual, ano_nascimento, idade;

    printf("Ano atual: ");
    scanf("%d", &ano_atual);

    printf("Ano de nascimento: ");
    scanf("%d", &ano_nascimento);

    idade = ano_atual - ano_nascimento;

    if (idade >= 18){
        printf("Voce já tem %d anos. Esta apto a dirigir!", idade);
    } else {
        printf("Você tem apenas %d anos, ainda não pode dirigir.", idade);
    }

    return 0;


}
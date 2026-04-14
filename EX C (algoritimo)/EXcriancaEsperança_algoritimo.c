#include <stdio.h>
#include <string.h>

int main(){

    int doacao;
    float valor;

    printf("================================\n");
    printf(" BEM VINDO AO CRIANÇA ESPERANÇA\n");
    printf("================================\n");
    printf(" [1] para doar R$ 20\n ");
    printf("[2] para doar R$ 40\n ");
    printf("[3] para doar R$ 60\n ");
    printf("[4] para doar outros valores\n");
    printf(" [5] cancelar\n");

    printf("Faça a sua escolha: ");
    scanf("%d", &doacao);

    switch (doacao){
        case 1:
            valor = 20;
            break;
        case 2:
            valor = 40;
            break;
        case 3:
            valor = 60;
            break;
        case 4:
            printf("Digite outro valor: R$ ");
            scanf("%f", &valor);
            break;
        case 5:
            valor = 0;
            break;
        default:
            printf("opção inválida");
            break;
    }
    printf("Sua doação foi de R$ %.2f\n", valor);
    printf("Muito obrigado!!\n");

    return 0;
}
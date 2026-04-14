#include <stdio.h>
#include <string.h>

int main(){
    
    char nome[50];
    float salario, aumento;
    int dependentes;

    printf("Nome do funcionário: ");
    scanf("%s", nome);
    printf("Salário do funcionário: R$ ");
    scanf("%f", &salario);
    printf("Quantidade de dependentes: ");
    scanf("%d", &dependentes);
   

    switch (dependentes){
        case 0:
            aumento = ((salario * 5 / 100) + salario);
            printf("Aumento de 5%\n");
            printf("Novo salário: R$ %.2f\n ", aumento);
            break;
        case 1:
        case 2:
        case 3:
            aumento = ((salario * 10 / 100) + salario);
            printf("Aumento de 10%\n");
            printf("Novo salário: R$ %.2f\n ", aumento);
            break;
        case 4:
        case 5:
        case 6:
            aumento = ((salario * 15 / 100) + salario);
            printf("Aumento de 15%\n");
            printf("Novo salário: R$ %.2f\n ", aumento);
            break;
        default:
            aumento = ((salario * 18 / 100) + salario);
            printf("Aumento de 18%\n");
            printf("Novo salário: R$ %.2f\n ", aumento);
            break;
    }
    return 0;
}
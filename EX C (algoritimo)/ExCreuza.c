#include <stdio.h>
#include <stdlib.h>

int main(){
    int ano_atual, ano_nasc, idade, parcelas;
    float reais, dolares, temperatura, conv_c, valor_produto, imposto, valor_total, emprestimo;
    float juros,valor_parcelas; 
    /* idade da Creuza*/

    printf("Em que ano nós estamos? ");
    scanf("%d", &ano_atual);
    printf("%d\n", ano_atual);
    printf("Em que ano eu nasci? ");
    scanf("%d", &ano_nasc);
    printf("%d\n", ano_nasc);
    idade = ano_atual - ano_nasc;
    printf("Sua idade e: %d\n", idade);

    /*Dolares da Creuza*/

    printf("Quero viajar para os Estados Unidos...\n");
    printf("Quantos reais eu tenho? R$ ");
    scanf("%f", &reais);
    dolares = reais / 5.16;
    printf("Voce tem :R$%.2f \n ",reais);
    printf("Convertido para dolares e: US$ %.2f\n", dolares);

    /*temperatura para creuza*/

    printf("Qual a temperatura aqui? ");
    scanf("%f", &temperatura);
    conv_c = ((temperatura - 32) / 1.8);
    printf("A temperatura ai esta: %.2f %s\n",temperatura,"farehaiet ");
    printf("No Brasil seria %.2f %s\n", conv_c, "Celsius");

    /* Imposto de 60% produto*/

    printf("Qual o preço do produto? ");
    scanf("%f", &valor_produto);
    imposto = valor_produto * 60 / 100;
    printf("O valor do imposto é: US$ %.2f\n", imposto);
    valor_total = valor_produto + imposto;
    printf("Com o imposto, voce ira pagar um total de: US$ %.2f\n", valor_total);

    /* emprestimo com 20% de juros*/

    printf("Qual o valor do emprestimo que voce quer? ");
    scanf("%f", &emprestimo);
    juros = (emprestimo * 20 / 100) + emprestimo;
    printf("Com 20 de juros, o valor final sera de R$ %.2f\n", juros);
    printf("Deseja dividir em parcelas? Se sim quantas? ");
    scanf("%d", &parcelas);
    valor_parcelas = juros / parcelas;
    printf("Voce ira pagar por parcela R$ %.2f\n", valor_parcelas);
    printf("Totalizando o valor de R$%.2f\n", juros);

    return 0;
}
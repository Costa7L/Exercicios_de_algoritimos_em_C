#include <stdio.h>
#include <stdlib.h>

int main(){

    int time1, time2, diferenca;

    printf("Gols do time1: ");
    scanf("%d", &time1);
    printf("Gols do time2: ");
    scanf("%d", &time2);

    diferenca = abs(time1 - time2);

    if (diferenca == 3){
        printf("Foi uma partida normal.\n");
    } else if (diferenca == 0){
        printf("A partida terminou empatada.\n");
    } else if (diferenca >= 4){
        printf("A partida foi uma goleada.\n");
    } else {
        printf("Resultado comum.\n");
    }
    
    return 0;
}
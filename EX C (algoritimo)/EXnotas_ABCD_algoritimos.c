#include <stdio.h>

int main(){
    int n1, n2, media;
    char nota[50];

    printf("Informe a primeira nota: ");
    scanf("%d", &n1);
    printf("Informe a segunda nota: ");
    scanf("%d", &n2);

    media = (n1 +n2) / 2;

    switch (media){
        case 10:
        case 9:
            printf("Nota A\n");
            break;
        case 8:
        case 7:
            printf("Nota B\n");
            break;
        case 6:
        case 5:
            printf("Nota C\n");
            break;
        default:
            printf("Nota D\n");
    }
    return 0;
}

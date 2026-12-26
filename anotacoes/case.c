#include <stdio.h>
void main() {
    printf("Digite um valor entre 1 e 7 \n[1] Domingo\n[2] Segunda\n[3] Terça \n[4] Quarta\n[5] Quinta\n[6] Sexta\n[7] Sábado\nSua opção: ");
    int valor;
    scanf("%i", &valor);
    switch (valor) {
        case 1:
            printf("Domingo! \n");
            break;
        case 2:
            printf("Segunda! \n");
            break;
        case 3:
            printf("Terça! \n");
            break;
        case 4:
            printf("Quarta! \n");
            break;
        case 5:
            printf("Quinta! \n");
            break;
        case 6:
            printf("Sexta! \n");
            break;
        case 7:
            printf("Sábado! \n");
            break;
        default:
            printf("Valor inválido! \n");
            break;
    }
}

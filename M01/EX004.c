//Listagem completa e organizada
#include <stdio.h>
void main() {
    printf("Cadastrando a primeira pessoa: \n");
    printf("---------------------------------\n");
    printf("Nome: ");
    char nome1[30];
    scanf("%s", nome1);
    printf("Sexo: [M/F] ");
    char sexo1;
    scanf(" %c", &sexo1);
    printf("Nota: ");
    float nota1;
    scanf("%f", &nota1);

    printf("Cadastrando a segunda pessoa: \n");
    printf("---------------------------------\n");
    printf("Nome: ");
    char nome2[30];
    scanf("%s", nome2);
    printf("Sexo: [M/F] ");
    char sexo2;
    scanf(" %c", &sexo2);
    printf("Nota: ");
    float nota2;
    scanf("%f", &nota2);

    printf("Cadastrando a terceira pessoa: \n");
    printf("----------------------------------\n");
    printf("Nome: ");
    char nome3[30];
    scanf("%s", nome3);
    printf("Sexo: [M/F] ");
    char sexo3;
    scanf(" %c", &sexo3);
    printf("Nota: ");
    float nota3;
    scanf("%f", &nota3);
    printf("\n");

    printf("Listagem Completa \n");
    printf("-----------------------------------\n");
    printf("Nome                Sexo Nota\n");
    printf("%-20s %c %6.1f\n",nome1, sexo1, nota1);
    printf("%-20s %c %6.1f\n",nome2, sexo2, nota2);
    printf("%-20s %c %6.1f\n",nome3, sexo3, nota3);
    printf("-----------------------------------\n");
}

//Ler dados dos usuários
#include <stdio.h>
void main() {
    printf("Qual é o seu nome? ");
    char nome[30];
    fgets(nome, sizeof(nome), stdin);
    int idade;
    printf("Quantos anos você tem? ");
    scanf("%i", &idade);
    printf("Qual é o seu peso? (kg) ");
    float peso;
    scanf("%f", &peso);
    printf("Muito prazer, %s. Você tem %i anos e pesa %.2fkg, correto? ", nome, idade, peso);
}

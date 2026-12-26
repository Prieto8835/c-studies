//Números aleatórios
#include <stdio.h>
#include <stdlib.h> //randomizar valores
#include <time.h> //relógio da máquina
void main() {
    printf("Vou pensar em um número entre 1 e 5. Tente adivinhar! \n");
    printf("Qual é o seu palpite? ");
    int valor;
    scanf("%i", &valor);
    srand(time(NULL)); //pega horário atual do pc
    int sorteio ;
    sorteio = rand() % 5 + 1; //randomiza um valor entre 1 e 5
    printf("Eu pensei no número %i e você pensou no número %i ", sorteio, valor);
}

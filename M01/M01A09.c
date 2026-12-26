//Números aleatórios
#include <stdio.h>
#include <stdlib.h> //biblioteca para randomizar números
#include <time.h> //relógio da máquina

void main() {
    srand(time(NULL)); //Pega o horário atual do pc
    int n;
    n = rand() % 10; //Randomiza um número e com % 10 gera um valor entre 0 e 9
    printf("Eu gerei o número %i", n);
}

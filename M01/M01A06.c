/*Constantes (valores imutáveis)
#define MAI 21;
const int MAI = 21;
Ao usar o define, ele não cria uma espaço reservado na memória na hora de compilar.
Diferente de usar o const (que usa um espaço na memória)
Com o const é possível indicar o tipo primitivo da constante(sendo int, float...)
*/

#include <stdio.h>
//#define TOTAL 42314
void main() {
    const int TOTAL = 8;
    printf("%i", TOTAL);
}

//Entrada de dados
//comando scanf faz a leitura dos dados

#include <stdio.h>
void main(){

    int n;
    float m;
    printf("Digite um número inteiro: ");
    scanf("%i", &n);
    printf("Você acabou de digitar o número inteiro %i\n",n);
    printf("Digite um número decimal: ");
    scanf("%f", &m);
    printf("Você acabou de digitar o número decimal %.1f\n",m);
    printf("----------------------------------------------------\n");

    char r;
    printf("Digite somente uma letra: ");
    scanf(" %c", &r);
    printf("Você acabou de digitar a letra: %c \n",r);
    printf("----------------------------------------------------\n");

    char s;
    printf("Digite somente uma letra: ");
    getchar(); //Consome o enter anterior que fica armazenado
    s = getchar(); //Alternativa ao scanf
    printf("Você acabou de digitar a letra: %c \n",s);
    printf("----------------------------------------------------\n");

    char nome[30];
    printf("Digite seu nome: ");
    scanf("%s", nome); //scanf não faz leitura de espaços: Ana Maria
    printf("Você digitou o nome %s", nome);
    printf("\n----------------------------------------------------\n");

    //Limpeza dos caracteres que sobraram do nome anterior.
    //Ao colocar Ana Maria ele printou apenas Ana mas Maria ficou registrado
    scanf("%*[^\n]");
    getchar();

    char name[30];
    printf("Write your name: ");
    fgets(name, sizeof(name), stdin);
    printf("Your name is %s", name);

}

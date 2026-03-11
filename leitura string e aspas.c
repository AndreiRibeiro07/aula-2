#include <stdio.h>
int main(){
    char nome[50];
    printf("Digite seu nome: ");
    scanf("%s", nome);
    printf("nome = %s\n", nome);
    printf("nome aspas = \"%s\"\n");
    return 0;
}
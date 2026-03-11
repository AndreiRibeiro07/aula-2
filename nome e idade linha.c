#include <stdio.h>
int main(){
    char nome[100]; 
    int idade;
    printf("Digite seu nome e idade: ");
    scanf("%s %d", nome, &idade);  
    printf("nome = %s\nidade = %d\n", nome, idade);  

    return 0;
}
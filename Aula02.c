#include <stdio.h>
#include <string.h>

int main(){
    char nome[50];

    printf("Digite seu nome: ");
    scanf("%s", nome);

    printf("Quantidade de letras: %lu\n", strlen(nome));

    if (strcmp(nome, "Vini") == 0){
        printf("Aluno encontrado!");
    }else{
        printf("Aluno não encontrado!");
    }

    return 0;


}

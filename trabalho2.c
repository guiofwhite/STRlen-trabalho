#include <stdio.h>
#include <string.h>

int main(){
    char senha[50];

    printf("Digite a senha: ");
    scanf("%s", senha);


    if (strcmp(senha, "Minhasenha123") == 0){
        printf("Senha correta!");
    }else{
        printf("Senha incorreta!");
    }

    return 0;


}

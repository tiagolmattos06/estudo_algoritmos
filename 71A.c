#include <stdio.h>

int main(){

    int n;
    scanf("%d", &n);
    for(int i = 0; i < n; i++){
        char palavra[100];
        scanf("%s", palavra);

        
        int contador = 0;
        while(palavra[contador] != '\0'){
            contador ++;
        }

        if(contador > 10){
        char inicial = palavra[0];
        char final = palavra[contador - 1];
        printf("%c", inicial);
        printf("%d", contador - 2);
        printf("%c",final);
        printf("\n");
    }
        
        else{
            printf("%s", palavra);
            printf("\n");
        };

    };
}
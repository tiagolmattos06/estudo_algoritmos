#include <stdio.h>

int main(){

    int n;
    scanf("%d", &n);
    int respondidas = 0;
    for(int i = 0; i < n; i++){
       int respostas[3];
       for(int j = 0; j < 3; j++){
        scanf("%d", &respostas[j]);
       }
       int resultado = respostas[0]+ respostas[1] + respostas[2];

       if(resultado > 1){
            respondidas ++;
       }
    }
    printf("%d", respondidas);
}
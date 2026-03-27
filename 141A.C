#include <stdio.h>

int main(){

    char nome1[100];
    char nome2[100];
    char nome3[100];

    scanf("%s", nome1);
    scanf("%s", nome2);
    scanf("%s", nome3);

    int contador1 = 0;

    while(nome1[contador1] != '\0'){
            contador1 ++;
        }

    int contador2 = 0;

    while(nome2[contador2] != '\0'){
            contador2 ++;
        }

    int contador3 = 0;

    while(nome3[contador3] != '\0'){
            contador3 ++;
        }
    
    int ok;
    for (int i = 0; i < contador1; i++){
        ok = 0;
        for (int j = 0; j < contador3; j++){
            if(nome1[i] == nome3[j] && ok == 0){
                nome3[j] = ' ';
                ok = 1;
            }
        }
    }

    for (int x = 0; x < contador2; x++){
        ok = 0;
        for (int k = 0; k < contador3; k++){
            if(nome2[x] == nome3[k] && ok == 0){
                nome3[k] = ' ';
                ok = 1;
            }
        }
    }
    int erro = 0;
    for (int m = 0; m < contador3; m++){
        if(nome3[m] != ' '){
            erro ++;
        }
    }

    if(erro > 0 || contador1 + contador2 != contador3){
        printf("NO");
    }
    else{
        printf("YES");
    }

    

    


}
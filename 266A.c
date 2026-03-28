#include <stdio.h>

int main(){
    int n;
    scanf("%d", &n);
    char mesa [50];
    scanf("%s", mesa);
    char atual = mesa[0];
    int retira = 0;
    if (n == 1){
        printf("0");
    }
    else{
    for(int i = 1; i<n; i++){
        if (atual == mesa[i]){
            retira ++;
        }
        else{
            atual = mesa[i];
        }
    }
    printf("%d", retira);
}

}
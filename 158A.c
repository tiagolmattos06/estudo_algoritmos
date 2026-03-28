#include <stdio.h>

int main(){

    int n, k;
    scanf("%d", &n);
    scanf("%d", &k);

    int classificacao[n];

    for (int i = 0; i < n; i++){
        scanf("%d", &classificacao[i]);

    }

    int corte = classificacao[k-1];

    int total = 0;
    for(int j = 0; j < n; j++){
        if(classificacao[j] >= corte && classificacao[j] > 0){
            total ++;
        }  
    }
    printf("%d", total);
}
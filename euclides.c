#include <stdio.h>

int main(){

    printf("Digite um número: ");
    int x;
    scanf("%d", &x);

    printf("Agora digite outro número: ");
    int y;
    scanf("%d", &y);

    if(x>y){
        int r = 1;
        int mdc;
        mdc = 0;
        while(r != 0){
            r = x % y;
            if (r != 0){
                x = y;
                y = r;        
            };
        };
        mdc = y;
        printf("%d", mdc);
    }
    else{
        int r = 1;
        int mdc;
        mdc = 0;
        while(r != 0){
            r = y % x;
            if (r != 0){
                y = x;
                x = r;        
            };
        };
        mdc = x;
        printf("%d", mdc);

    };

};
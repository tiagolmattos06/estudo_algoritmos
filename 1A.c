#include <stdio.h>

int main (){

    long long m, n, a;

    scanf("%lld %lld %lld", &m, &n, &a);

    long long r1 = m / a;
    if(m % a > 0){
        r1 = r1 + 1;
    };

    long long r2 = n / a;
    if (n % a > 0){
        r2 = r2 + 1;
    };
    long long r = r1 * r2;
    printf("%lld", r);
}
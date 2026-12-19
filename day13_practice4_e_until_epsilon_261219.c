#include<stdio.h>

int main(){

    int i;
    double e = 1.00, term = 1.00, eps;
    
    printf("Enter eps: ");
    scanf("%lf", &eps);

    for(i = 1; ; i++){
        term /= i;
        if(term < eps){
            break;
        }
        e += term;
    }

    printf("e = %f\n", e);

    return 0;
}
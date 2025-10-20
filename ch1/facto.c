#include <stdio.h>
double fact(int x){
    if (x==0) return 1;
    return x*fact(x-1);
}
int main(){
    int x;
    printf("enter the number\n");
    scanf("%d",&x);
    printf("Factorial of %d is %f",x,fact(x));
}
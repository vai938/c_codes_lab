#include <stdio.h>
double fib(double x){
    int a=1,b=2,tem=0;
    for (int i=3;i<=x;i++){
        tem= a+b;
        a=b;
        b=tem;
        printf("%d\n",tem);
    };
}
int main(){
    double x;
    printf("Enter the no. till which you want the fibonacci\n");
    scanf("%lf",&x);
    fib(x);
}
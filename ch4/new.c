#include <stdio.h>
#include <math.h>
/*Newton raphson method with accuracy*/
float func(float x){
    return (sin(x)-x*cos(x));
}
float derivative(float x){
    return (x*sin(x));
}
int main(){
    float x=4.2,f1,f2,h,acc=0.00001;
    do{
        f1= func(x);
        f2= derivative(x);
        h= -f1/f2;
        x+=h;
    }while (fabs(h/x)>acc);
    printf("root=%.4f and f(x)=%.4f",x,f1);
}
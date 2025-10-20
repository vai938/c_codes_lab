#include <stdio.h>
#include <math.h>
float func(float x){
    return (sin(x)-x*cos(x));
}

int main(){
    float x,acc=0.00001,z,x1=4.0,x2=4.5,t,x3,f1,f2;
    for (int i=1;i<=2;i++){
        do {
            f1= func(x1);
            f2= func(x2);
            x3= (x1*f2-x2*f1)/(f2-f1);
            x1=x2;x2=x3;t=fabs(f2);
        }while(t>acc); printf("root= %.4f\t f(x2)= %.4f\n",x2,f2);
    }

}
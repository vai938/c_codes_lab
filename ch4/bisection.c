#include <stdio.h>
#include <math.h>
/*Code for bisection method without scanf with accuracy*/
float func(float x){
    return sin(x)-x*cos(x);
}
int main(){
    float xm,xl,xr,z,x,acc=0.0001,x1=4.0,x2=4.5,xinc= 0.05;
    for (x=x1;x<=x2;x+=0.1){
        printf("x=%f func=%f\n",x,func(x));
    }
    for (int i=1;i<=2;i++){
        for(x=4;x<=4.5;x+=xinc){
            if (func(x)*func(x+xinc)<0){
                xl= x;
                xr= x+xinc;
                do{
                    xm=(xl+xr)/2;
                    if (func(xm)*func(xl)>0) xl=xm;
                    else xr=xm;
                    z= fabs((xl-xr)/(xl+xr));
                }while (z>acc); printf("\n root= %.4f f(xm)=%.4f\n",xm,func(xm));
            }
        }
    }

}
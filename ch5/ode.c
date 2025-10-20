#include <stdio.h>
#include <math.h>
/*In this code the t is acting as x and x is acting as y(x=t,y=x)*/
float func(float t,float x){
    return (x*t*t+t*t*sin(pow(t,3)));
}
int main(){
    float t=0.0,x=1.0,h= 0.05,s,ti=0,tf=1,k1,k2,k3,k4;
    int i,n;
    FILE *fp1= fopen("res1.dat","w");
    FILE *fp2= fopen("res2.dat","w");
    FILE *fp3= fopen("res3.dat","w");

    /*Euler's method*/
    do{
        x+=h*(x*t*t+t*t*sin(pow(t,3)));
        t+=h;
        fprintf(fp1,"%f\t%f\n",t,x);
    }while (t<=tf);
    printf("By euler method t=%f\t f(x)=%f\n",t,x);

    /*Exact solution*/
    for (t=h;t<=tf;t+=h){
        s= -0.3*cos(pow(t,3))-0.1*sin(pow(t,3))+1.3*exp(0.33*pow(t,3));
        fprintf(fp2,"%f\t%f\n",t,s);
    }
    printf("By exact method t=%f\t f(x)=%f\n",t,s);

    /*RK4 method*/
    n= (tf-ti)/h;
    t=ti;x=1;
    for (i=1;i<=n;i++){
        k1= h*func(t,x);
        k2= h*func(t+h/2.0,x+k1/2.0);
        k3= h*func(t+h/2.0,x+k2/2.0);
        k4= h*func(t+h,x+k3);
        x+= (k1+2*k2+2*k3+k4)/6.0;
        t+=h;
       fprintf(fp3,"%f\t%f\n",t,x);
    }
    printf("By RK4 method t=%f\t f(x)=%f\n",t,x);
}
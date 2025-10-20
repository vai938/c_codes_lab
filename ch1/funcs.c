#include <stdio.h>
#include <math.h>
double func(double x,double y){
    if (fabs(x)>fabs(y)) return x*x+pow(y,4);
    else if (fabs(x)<fabs(y)) return y*y+pow(x,4);
    else return x*x+pow(x,4);
}
int main(){
    double x,y;
    // double func(double x,double y);
    for (x=-1.0;x<=1.0;x+=0.25){
        for (y=-1.0;y<=1.0;y+=0.25){
            printf("f(%.2f,%.2f) = %.4f\n",x,y,func(x,y));
        };
    }
}
#include <stdio.h>
#include <math.h>
#define pi 3.14152
int main(){
    double a;
    printf("x \t\t sin(x) \t cos(t) \t tan(x)\n");
    for(a=0;a<=pi/4;a+=pi/16){
        printf("%.2f\t\t%.4f \t\t%.4f \t\t%.4f\n",a,sin(a),cos(a),tan(a));
    };
}
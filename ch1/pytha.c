#include <stdio.h>
#include <math.h>
int main(){
    int a,b,c;
    for (a=1;a<100;a++){
        for (b=a;b<100;b++){
            c= (int) sqrt(a*a+b*b);
            if (c*c== a*a+b*b && c<100) printf("Pythagorus numbers are a=%d,b=%d,c=%d\n",a,b,c);
        };
    }
}
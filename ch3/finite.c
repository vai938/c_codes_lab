#include <stdio.h>
#include <math.h>
/*Finite series algorithm*/
int main(){
    float x=10.0,sum=1.0,t=1.0;
    int n=100,i;

    for (i=1;i<n;i++){
        t*=x/i;  /* Ratio(ti/ti-1) is multiplied to t*/
        sum+=t;
    };
    printf("Final answer is %12.5e",sum);
}
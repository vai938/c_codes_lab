#include <stdio.h>
int main(){
    int a,b,c,d;
    for (a=50;a<=70;a++){
        b= (int)a/10 + a%10;
        if (a%b==0) printf("harshad no. is %d\n",a);
    }
}
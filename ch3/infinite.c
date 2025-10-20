/*Here the infinite series is for sin(x)
saving the output to the file and then plotting the data
*/

#include <stdio.h>
#include <math.h>
#define PI 3.14159
int main(){
    int i;
    float x,sum,t,acc= 0.000001;
    FILE *fp= fopen("res.txt","w");
    fprintf(fp,"#x\t sin(x)\n");
    for (x=0;x<=2*PI;x+=0.1){
        i=1;
        sum=t=x;
        do {
            t*= -pow(x,2)/((2*i+1)*(2*i));
            sum+=t;
            i+=1;
        }while(fabs(t/sum)>acc);
        fprintf(fp,"%f\t %f\n",x,sum);
    }
}
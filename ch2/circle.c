#include <stdio.h>
#include <math.h>
#define PI 3.141592
int main(){
    FILE *fp= fopen("circle.dat","w");
    int num_pt= 360;
    double radius= 3, cx=5,cy=5;
    for(int i=0;i<=num_pt;i++){
        double theta= 2*PI*i/num_pt;
        double x= cx+ radius*cos(theta);
        double y= cy+ radius*sin(theta);
        fprintf(fp,"%.6f %.6f\n",x,y);
    }
}
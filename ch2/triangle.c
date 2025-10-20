#include <stdio.h>
int main(){
    FILE *fp= fopen("trian.dat","w");
    fprintf(fp,"0 0\n");
    fprintf(fp,"4 0\n");
    fprintf(fp,"4 3\n");
    fprintf(fp,"0 0\n");
}
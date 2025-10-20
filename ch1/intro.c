#include <stdio.h>
// #include <math.h>
int main(){
    int a=0,rev=0,tem;
    printf("Enter a number\n");
    scanf("%d",&a);
    tem= a;
    while(tem!=0){
        rev*=10;
        rev+=tem%10;
        tem/=10;
    }; if (a==rev) printf("Given number is a palindrome");
     else printf("Given number is not a palindrome");

}
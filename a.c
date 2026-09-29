#include<stdio.h>
int main(void){
    int A;
    scanf("%d",&A);
    //int B,C,D;
    int a,b,c,d;
    //B=A+1;C=A+2;D=A+3;
    int n=1;
   for(a=2;a<=5;a++){
    for(b=2;b<=5;b++){
        for(c=2;c<=5;c++){
        if(a!=b&&a!=c&&b!=c){
            printf("%d%d%d",a,b,c);
            if(n%6!=0){
                printf(" ");
            }else{
                printf("\n");
            }
            n++;
            }
        }
    }
   } 

return 0;
} 
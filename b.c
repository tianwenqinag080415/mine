#include<stdio.h>
int main(void) {
    int N;
    scanf("%d",&N);
    int i,o=1;
    for(i=1;i<N;i++){
        o=o*10;
    }
    //printf("%d", o);
    int t=1,sum=0;
    i=o;
    for(i;i<o&10;i++){
        t=i%10;
        int j=i/10;
        for(int a=1;a<N;a++){
           
        }
        sum+=t;

    }if(sum==N){
        printf("%d",sum);
    



    return 0;
}
  
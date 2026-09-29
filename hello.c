#include <stdio.h>
//求最大公约数
int main(void) {
    int a;
    int b;
    int t;
    scanf("%d %d", &a, &b);
    while(b!=0){
        t=a%b;
        a=b;
        b=t;
    }
    printf("%d", a);

    return 0;
}

#include <stdio.h>
int main(){
    int x,n;
    long long r=1;
    printf("Enter x and n: ");
    scanf("%d%d",&x,&n);
    while(n>0){
        r*=x;
        n--;
    }
    printf("Result: %lld\n",r);
    return 0;
}

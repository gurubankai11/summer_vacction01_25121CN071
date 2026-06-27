#include <stdio.h>
int main(){
    int n,i=0,b[32];
    printf("Enter decimal: ");
    scanf("%d",&n);
    if(n==0){
        printf("Binary: 0\n");
        return 0;
    }
    while(n>0){
        b[i++]=n%2;
        n/=2;
    }
    printf("Binary: ");
    while(i>0)printf("%d",b[--i]);
    printf("\n");
    return 0;
}

#include <stdio.h>
int main(){
    int n,c=0;
    printf("Enter number: ");
    scanf("%d",&n);
    while(n){
        c+=n&1;
        n>>=1;
    }
    printf("Set bits: %d\n",c);
    return 0;
}

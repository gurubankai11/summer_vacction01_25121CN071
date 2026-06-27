#include <stdio.h>
int main(){
    int n ;
    int i=1;
    printf("ENTER YOUR NUMBER :");
    scanf("%d",&n);
    printf("FACTORS ARE:\n");
    while(i<=n){
        if(n%i==0){
            printf("%d \n",i);
        }
        i++;
    }
    printf("\n");
    return 0;
}
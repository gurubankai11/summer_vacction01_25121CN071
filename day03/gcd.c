#include <stdio.h>

int findGCD(int a, int b) {
    if (b == 0) {
        return a;
    }
    return findGCD(b, a % b);
}
int main(){
    int x , y;
    printf(" Enter Two Number:\n");
    scanf("%d %d",&x,&y);
    printf("GCD:%d",findGCD(x,y));
    return 0;
}
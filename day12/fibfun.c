#include <stdio.h>  
void printFibonacci(int n) {
    int t1 = 0;
    int t2 = 1;
    int nextTerm = 0;
    for (int i = 1; i <= n; ++i) {
        printf("%d ", t1);
        nextTerm = t1 + t2;
        t1 = t2;
        t2 = nextTerm;
    }   
    printf("\n");
}
int main() {
    int n;

    printf("enter the value of n: ");
    scanf("%d", &n);

    printf("the answer is: ");
    printFibonacci(n);

    return 0;
}

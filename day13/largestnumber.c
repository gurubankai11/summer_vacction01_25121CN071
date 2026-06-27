#include <stdio.h>
int main(){
    //see this chatgpt what i am doing 
    int n ,max,num;
    printf("enter the number of elemrnts: ");
    //aukat ke according dalna MC
    scanf("%d",&n);
    printf("enter number 1: ");
    scanf("%d",&max);
    for(int i=2; i <= n; i++){
          printf("Enter number %d: ", i);
        scanf("%d", &num);
        
        if (num > max) {
            max = num; 
        }
    
    }
     printf("Largest number is: %d\n", max);
    return 0;
}
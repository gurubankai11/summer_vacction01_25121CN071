#include <stdio.h>
int main(){
     int n ;
     int t1=0,t2=1,temp;
     printf("Enter the number :\n");
     scanf("%d",&n);
     printf("this is fibnoacci series :");
     for(int i=0;i<n;i++){ 
         printf("%d ", t1);
        temp = t1 + t2;
        t1 = t2;
        t2 = temp;
     } 
     return 0;                                    
}

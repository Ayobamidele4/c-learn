#include<stdio.h>
int isprime(int n){
    printf("enter a number: ");
    scanf("%d",&n);
    for(int i=3;i*i<=n;i+=2){
        if(n%i==0){ 
            printf("%d\n",i);
        }
       
        
        
    }
     
    
    
}
int main(){int n;
   
   isprime(n);
}
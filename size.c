#include<stdio.h>
#include<stdlib.h>
int main(){
    int a,b,c,d,e;
    printf("Enter a number: ");
    if(scanf("%d",&a) !=1){ 
        printf("error enter a valid number");
        return 1;
    }
    else
    {
        }

    
     printf("Enter a number: ");
    scanf("%d",&b);
     printf("Enter a number: ");
    scanf("%d",&c);
     printf("Enter a number: ");
    scanf("%d",&d);
     printf("Enter a number: ");
    scanf("%d",&e); 
    if(a>b && a>c && a>d && a>e){
        printf("the first number is the largest: %d",a);
    }
    if(b>a && b>c && b>d && b>e){
        printf("the second number is the largest: %d",a);
    }
    if(c>a && c>a && c>d && c>e){
        printf("the third number is the largest: %d",a);
    }
    if(d>a && d>b && d>c && d>e){
        printf("the fourth number is the largest: %d",a);
    }
    if(e>a && e>b && e>d && e>c){
        printf("the fifth number is the largest: %d",a);
    }
}
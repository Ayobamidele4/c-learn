#include<stdio.h>
int main(){
    char a,b;
    printf("enter a number: ");
  a= getchar()-'0';
   printf("%d\n",a);
  getchar();
 printf("enter a number: ");
    b = getchar()- '0';
    if(a==b){
    printf("The first and second digit are identical\n");}
    else{
        printf("The positive differnce between the two digits is: %d\n",a+b);
    }
    
       
}
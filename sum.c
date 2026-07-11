#include<stdio.h>
int main(){
    int num;int num1=0;
    printf("enter the number you want to stop at: ");
    scanf("%d",&num);
    for(int i=0;i<=num;i++){
     num1 = num1+i;
    
}
    printf("%d",num1);
}
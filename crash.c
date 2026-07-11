#include<stdio.h>
int main(){
    int num=0,num1,i;
    printf("enter a number: ");
    scanf("%d",&num1);
    for(i=0;i<=num1;i++){
    num = num+i;}
    printf("%d",num);

    return 0;
}
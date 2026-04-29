#include<stdio.h>
int main(){
    int i,num;
    printf("enter a number: ");
    scanf("%d",&num);
    for(i=0;i<=12;i++)
    printf("%d*%d= %d\n",num,i,num*i);
}
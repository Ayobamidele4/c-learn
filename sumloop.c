#include<stdio.h>
int main(){
    int num,i;int num1 =0;
    printf("enter a number: ");
    scanf("%d",&num);
    for(i=0;i<=num;i++)
    num1 = num1+i;
    printf("%d %d\n",num1,i);

}
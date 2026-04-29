#include<stdio.h>
int main(){int num;
    printf("enter a number: ");
    scanf("%d",&num);
    for(int i=2;i<=num; i=i+2)

    printf("%d\n",i); 

    int b,a;
    printf("enter a multiple of 10: ");
    scanf("%d",&b);
    for(a=0;a<=b;a = a+10)
    printf("%d\n",a);
}
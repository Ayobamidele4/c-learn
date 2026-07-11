#include<stdio.h>
int main(){
    int a;int *b;
    b= &a;
    a=12087;
    printf("%p\n",b);
    printf("b is %d\n",*b);
}
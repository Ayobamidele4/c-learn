#include<stdio.h>
int main(){
    int a;int *b;
    b= &a;
    a=1000;
    printf("%d",b);
}
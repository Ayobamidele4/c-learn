#include<stdio.h>
#include<stdlib.h>
int main(){char num[200];
printf("enter a string of numerical characters:  ");
fgets(num,200,stdin);
long long num1=atoi(num);
long long square = num1*num1;
printf("%lld",square);
} 
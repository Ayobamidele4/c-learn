#include<stdio.h>
int main(){char num;
    printf("enter a number from 0-9:" );
    scanf("%c",&num);
    char num1 = num - '0';
    printf("The square of the number is:%d \n The Third of the cude of the number is:%d ",num1*num1,((num1*num1*num1)/3));

}
#include<stdio.h>
int main(){
    char num,num1;
    printf("enter a to number: ");
    num = getchar()-'0';
    getchar();
    printf("enter another number: ");
    num1 = getchar()-'0';
    printf("%d the sum of the two numbers is: \n",num+num1);
    printf("%d the difference of the two numbers are: \n",num-num1);
    printf("%d the division of the two numbers is: \n",num/num1);
    printf("%d the bitwise and: \n",num & num1);
    printf("%d the inclusive or: \n",num|num1);
    printf("%d the exclusive or: \n",num^num1);
    printf("%d left shift of the first value by the second: \n",num<<num1);
    printf("%d the shift of the second by the first: \n",num1<<num);



}
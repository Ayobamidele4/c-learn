#include<stdio.h>
#define getnum num = getchar()-'0'
#define squ num*num
#define cube (num*num*num)/3
int main(){int num;
    printf("enter a number  from 0-9: ");
getnum ;
printf("the square of the number is: %d\n",squ);
printf("the third cube of the number is:%d ",cube);
}
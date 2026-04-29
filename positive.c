#include<stdio.h>
int main(){int num;
    printf("enter a negative number: ");
    scanf("%d",&num);
    if(num<0){
        printf("it is a negative number\n");
    }
    else if(num==0){
        printf("the number is zero\n");
    }
    else
    {
        printf("this is a positive number\n")
;    }
}
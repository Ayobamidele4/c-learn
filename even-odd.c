#include<stdio.h>
int main(){int num;
    printf("Enter a number: ");
    scanf("%d",&num);
    if(num%2==0){
        printf("the number is an even number\n");
    }
    else{
        printf("this is an odd number\n");
    }
    printf("enter a number: "); int num1;
    scanf("%d",&num1);
    if( num1>=5 && num1<=10){
    printf("the number lies between five and ten");
    }
    else{
    printf("the number does not lie between five and ten");}
}

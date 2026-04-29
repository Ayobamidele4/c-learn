#include<stdio.h>
int main(){int a;
    printf("enter a number from 1 to 10: ");
    scanf("%d",&a);
    (a==0)? a++:a--;
    printf("%d",a);
}
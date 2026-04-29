#include<stdio.h>
int main(){ int a,b,c,d,e,f,student;
    printf("enter your score: ");
    scanf("%d",&student);
    if(student<0||student>100)
    printf("enter a number between 0 to 100");
    else if(student>=80||student==100)
    printf("Grade: A");
    else if(student>=70||student==80)
    printf("Grade: B");
    else if (student>=50||student==70)
    printf("Grade: C");
    else if (student>=40||student==50)
    printf("Grade: D");
    else if (student>=0 ||student>=30||student==40)
    printf("Grade: F");
    else {
        printf("eneter a number from 0 to 100");
    }
}
#include<stdio.h>
#include<string.h>
struct student{ 
    int age;
    char name[40];
    char class[20];
    int roll;
    
} ;
int main(){
    struct student x;
    printf("enter your  name: ");
    fgets(x.name,40,stdin);
    printf("%s",x.name);
    
}
#include<stdio.h>
int main(){
 char s[500];
    printf("enter your name:  ");
    fgets(s,500,stdin);
    for(int i=1;i<=20;i++)
    printf("Welcome %s",s);
     
    char name[20];
    printf("enter your name; ");
    scanf("%s",name);
    printf("%s\n",name);
    

}
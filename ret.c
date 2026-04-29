#include <stdio.h>
int main(){
    char greet[78];
    printf("enetr your name: ");
    fgets(greet,77,stdin);
    printf("hello: %s",greet);
     printf("enter a letter: ");
     char c = getchar();
     printf("%s",c);
;}

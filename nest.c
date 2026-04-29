#include<stdio.h>
int main(){

    for (int line=1;line<=5;line++)
    {
        for(int star=1;star<=line;star++){
            printf("*");
        }
        printf("\n");
    }
}
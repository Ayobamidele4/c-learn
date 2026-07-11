#include<stdio.h>
#include<ctype.h>
#include<stdlib.h>
#include<time.h>
int main(){int num;
    srand(time(NULL));
    for(int i=0;i=5;i++){
     num = rand()%100 +1;}
printf("%d",num);
}
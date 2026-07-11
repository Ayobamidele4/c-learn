#include<stdio.h>
int main(void){
    int arr[10]= {1,3,67,89,100,12,19,90000,100,234};
   int first = arr[0];
    for(int num = 1;num<10;num++){
        if(first<arr[num]){
            first = arr[num];
        }
    }
        printf("%d\n",first);
}
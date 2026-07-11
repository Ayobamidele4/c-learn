#include<stdio.h>
int main(){ 
  int  arr[10] = {123,89,4,16,10,12,200,40,3,902};
  int first = arr[0];
 for(int num =1;num<10;num++){
    if(first>arr[num]){
       first = arr[num];
      }
   }
  printf("%d\n",first);
}
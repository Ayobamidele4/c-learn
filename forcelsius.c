
#include<stdio.h>
int main(){
    float fahr=0,temp;   
 printf("enter the temperature in fahr; ");
    scanf("%f",&temp);
    for(float i=0;i<=temp; i+=1){
        float celsius =(5.0/9.0)*(i-32.0);
         printf("celsius\t  farenheit\n");     
        printf("%f %f\n",celsius,i);
         
    }}

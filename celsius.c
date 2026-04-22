#include<stdio.h>
int main(){
    float celsius,fahr,step ,upper ,lower,f;
    lower = 0;
    step =1;
    printf("enter a temperature in fahrenheit: ");
        scanf("%f",&upper);
        fahr =lower;
    while(fahr  <= upper){
        celsius = (5.0/9.0)*(fahr-32.0);
        printf("%3f %6f\n ",fahr,celsius);
        fahr = fahr + step;
        

        }


}
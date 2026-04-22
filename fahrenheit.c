#include<stdio.h>
int main(){float lower,step,cel,fahr,upper;
lower =0;
step =20;
printf("enter the temperature in celsius: ");
scanf("%f",&upper);
cel = lower;
while(cel<=upper){
    float fahrenheit= ((9.0/5.0)*cel)+32.0;
    printf("%3f %6f\n",cel,fahrenheit);
    cel = cel + step;
}


}
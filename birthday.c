#include<stdio.h>
int main(){
    float a,b,c,d,e,f;
    printf("enetr your birthday in the format dd/mm/yy: ");
    scanf("%f%f%f",&a,&b,&c);
    printf("enetr the current date in the format dd/mm/yy: ");
    scanf("%f %f %f",&d,&e,&f);
   float years = (f-1)-c;
   float months = (12-b);
   printf("you are %f years %f months",years,months);
}
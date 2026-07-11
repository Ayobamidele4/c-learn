
#include<stdlib.h>
#include<stdio.h>
int main(){float english,maths,chemistry,physics;
    printf("enter the marks you scored in english maths physics and chemistry respevtively: ");
    scanf("%f %f %f %f",&english ,&maths,&chemistry, &physics);
     exit(0);
    float percent = ((english+chemistry+physics+maths)/400)*100;
    printf("%0.2f\n",percent);
   

}
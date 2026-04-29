#include<stdio.h>
int main(){float limit,speed;
    printf("be aware speeding is heavily fined\n");
    printf("enter your speed: ");
    scanf("%f",&speed);
    printf("enter your speed limit: ");
    scanf("%f",&limit);
    if(speed>limit){float gap;
        gap = speed-limit;
        printf("you are %0.1f km/hr over the speed limit\n",gap);
        float fine = 2.5*gap;
        float fixed =100;
        float fined = fixed + fine;
        printf("your fine is %0.1f euro\n",fined);
    }
    else{
        printf("you are driving safe\n");
    }
   
}
#include<stdio.h>
int main(){float weight,height;
    printf("enter your height in meters: \n");
    scanf("%f",&height);
    printf("enter your weight in meters: \n");
    scanf("%f",&weight);
    float bmi = weight/(height*height);
    if(bmi<18.5){
        printf("underweight\n");
    }
    else if (bmi>=18.5 && bmi<=24.9){
        printf("normal weight\n");
    }
    else if(bmi>=25 && bmi<=29.9){
        printf("overweight\n");
    }
    else if(bmi>=30){
        printf("Obesity\n");
    }
}
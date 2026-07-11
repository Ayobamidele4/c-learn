#include<stdio.h>
#include<stdlib.h>
#include<string.h>
int main(){char activity[100];
	
char*p = malloc(4*sizeof(char));
for (int i=0;i<=4;i++){
    printf("enter your activities today");
	fgets(activity,100,stdin);
printf("%s",activity);
}

}


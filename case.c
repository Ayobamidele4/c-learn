#include<stdio.h>
#include<ctype.h>
int main(){
    char let1,let2,let3,ans,ans1;
    printf("enter a uppercase letter: ");
    scanf("%c",&let1);
     getchar();
    if(let1>='A'&&let1<='Z')
     ans=let1+32; //converts uppercase to lowercase
    printf("%c\n",ans);
    printf("enter a lowercase letter: ");
    let2=getchar();
    if(let2>='a'&&let2<='z')
     ans1=toupper(let2); //converts lowercase to uppercase
    printf("%c\n",ans1);

}
#include<stdio.h>
#include<string.h>
typedef struct {
    int pages;
    char title[50];
    float price;
} book;
void print_all(book b)
    {
    printf("enter the title of the book: ");
    fgets(b.title,50,stdin);
    b.title[strcspn(b.title,"\n")]=0;
    printf("enter the number of pages the book got: ");
    scanf("%d",&b.pages);
    printf("enter the price of the book: ");
    scanf("%f",&b.price);
    printf("the book informations are as follows:\ntitle: %s\tprice:  %f\tpages:  %d\n",b.title,b.price,b.pages);
    }

int main(){ book b;
    print_all(b);
}

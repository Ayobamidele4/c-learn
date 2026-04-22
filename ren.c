#include <stdio.h>
int main(void)
{
short int s;
printf("Enter name and first name: ");
scanf("%hd%*c",&s);
printf("s = %hd\n", s);
return 0;
}
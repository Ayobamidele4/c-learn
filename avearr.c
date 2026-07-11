#include<stdio.h>
int main(){int n;
    printf("enter the size: ");
    scanf("%d",&n);
    int arr[n];
    printf("enter %d numbers:",n);
    for(int i=0;i<n;i++){
        scanf("%d",&arr[i]);
        
    }
    printf("%d\n",arr[3]);
    
}

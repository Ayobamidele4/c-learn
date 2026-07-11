#include<stdio.h>
void reverse(int arr[],int n){
    printf("enter the size: ");
    scanf("%d",&n);
    
    int start =0;int end = n-1;
    while(start<end){
    int temp = arr[start];
    arr[start]= arr[end];
    arr[end]=temp;
    start++;
    end--;}
}
int main()
{int arr[]={1,2,3,4,5}
;
int n=5;
reverse(arr,n);
for(int i=0;i<n;i++){
    printf("%d\n",arr[i]);
}
}
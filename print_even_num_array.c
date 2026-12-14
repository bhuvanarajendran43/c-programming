#include <stdio.h>

int main()
{
    int arr[]={14,15,2,18,9,25,8};
    int size=sizeof(arr)/(sizeof(arr[0]));
    for(int i=0;i<size;i++) {
        if(arr[i]%2==0) {
        printf("%d ",arr[i]);
    }
}}
   
    
   
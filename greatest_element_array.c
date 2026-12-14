#include <stdio.h>

int main()
{
    int arr[]={14,15,2,18,122,25,8};
    int size=sizeof(arr)/(sizeof(arr[0]));
    int max=0;
    for(int i=0;i<size;i++) {
        if(max<arr[i]) {
            max=arr[i];
        }
    }
    printf("%d",max);
}
        
   
    
   
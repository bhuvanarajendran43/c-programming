#include <stdio.h>
int main()
{
   int arr[]={5,3,0,12,56,0,1,0};
   int pos=0;
   int len=sizeof(arr)/sizeof(arr[0]);
   for(int i=0;i<len;i++) {
       if(arr[i]!=0) {
           arr[pos++]=arr[i];
       }
   }
           for(int i=pos;i<len;i++) {
               arr[i]=0;
           }
           
       
       
   
   for(int i=0;i<len;i++) {
       printf("%d ",arr[i]);
   }
    
}


















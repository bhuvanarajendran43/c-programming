#include <stdio.h>

int main()
{
   int n,sum=0;
   printf("Enter size:");
   scanf("%d",&n);
   int arr[n];
   printf("\nEnter elements:");
   for(int i=0;i<n;i++) {
       scanf("%d",&arr[i]);
   }
   for(int i=0;i<n;i++) {
       sum=sum+arr[i];
      
   }
    printf("Sum:%d ",sum);
}






    
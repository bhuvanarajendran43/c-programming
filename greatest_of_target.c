#include <stdio.h>
#include <string.h>
 int main() {
     int n;
     scanf("%d",&n);
     char arr[n];
     for(int i=0;i<n;i++) {
         scanf(" %c",&arr[i]);
     }
      char target;
      scanf(" %c",&target);
     for(int i=0;i<n;i++) {
         if(arr[i]>target) {
             printf("%c",arr[i]);
             return 0;
         }
     }
     printf("%c",arr[0]);
 }










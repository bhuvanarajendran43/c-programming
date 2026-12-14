#include <stdio.h>
#include <stdbool.h>
int main()
{
    bool  flag=1;
    int i,j;
    int arr[]={1,2,3,2,1};
    int size=sizeof(arr)/(sizeof(arr[0]));
    for(i = 0,j = size-1;i<size;i++,j--) {
        if(arr[i]!=arr[j]) {
           flag=0;
           break;
        }
    }
    if(flag) {
        printf("YES");
    }else {
        printf("NO");
    }
}
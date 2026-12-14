#include <stdio.h>
#include <stdbool.h>
int main()
{
    bool  flag=1;
    int arr[]={1,2,3,4,5};
    int size=sizeof(arr)/(sizeof(arr[0]));
    for(int i =0;i<size;i++) {
        if(arr[i]==5) {
           flag=1;
           break;
        }
    }
    if(flag) {
        printf("YES");
    }else {
        printf("NO");
    }
}
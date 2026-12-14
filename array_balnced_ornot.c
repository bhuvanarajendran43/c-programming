#include <stdio.h>

int main()
{
    int arr[]={1,2,21,22,3,13,11,15};
    int size=sizeof(arr)/(sizeof(arr[0]));
    int odd=0,even=0;
    for(int i=0;i<size;i++) {
        if(arr[i]%2==0) {
            even++;
        } else {
            odd++;
        }
    }
    if(odd==even) {
        printf("Balanced");
    } else {
        printf("Not balanced");
    }
    
    int arr1[]={3,2,5,4,6,9};
    int size1=sizeof(arr1)/(sizeof(arr1[0]));
    int odd1=0,even1=0;
    for(int i=0;i<size1;i++) {
        if(arr1[i]%2==0) {
            even1++;
        } else {
            odd1++;
        }
    }
    if(odd1==even1) {
        printf("\nBalanced");
    } else {
        printf("\nNot balanced");
    }
}
       
    
   
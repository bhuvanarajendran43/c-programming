#include <stdio.h>
int main()
{ 
    int n,target,flag=0;
    printf("Enter students count:");
    scanf("%d",&n);
    int arr[n];
    printf("\nEnter register numbers to register : ");
    for(int i=0;i<n;i++) {
        scanf("%d",&arr[i]);
    }
    
    printf("\nEnter register number to search:");
    scanf("%d",&target);
    for(int i=0;i<n;i++) {
        if(target==arr[i]) {
            flag=1;
            break;
        }
    }
    if(flag==1) {
        printf("\nRoll number already registered");
    } else {
        int choice;
        printf("\nNot registered.Press 1 for register or press 2 for exit");
        printf("\nEnter your choice:");
        scanf("%d",&choice);
        if(choice==1) {
            int len=sizeof(arr)/sizeof(arr[0]);
            printf("\nSize of array:%d",len);
            if(len==n) {
                printf("Already full");
            } else {
                printf("Register number will be added");
            }
        } 
        else {
            printf("Program exit");
            return 0;
        }
        
}}
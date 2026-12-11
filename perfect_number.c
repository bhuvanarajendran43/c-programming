#include <stdio.h>
int main() {
    int n=26,sum=0;
    for(int i=1;i<n;i++) {
        if(n%i==0) {
            sum=sum+1;
        }
    }
    if(sum==n) {
        printf("Yes");
    } else {
        printf("No");
    }
} 

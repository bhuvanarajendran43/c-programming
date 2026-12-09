#include <stdio.h>
#include <stdbool.h>
int main() {
    int n1;
    bool flag=1;
    printf("Enter a number:");
    scanf("%d",&n1);
    for(int i=2;i<n1;i++) {
        if(n1%i==0) { 
          flag=0;
          break;
    }
    }
    if(flag) {
        printf("PRIME");
    }
    else {
    printf("NOT PRIME");
}

}
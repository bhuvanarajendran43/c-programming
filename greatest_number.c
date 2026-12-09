#include <stdio.h>
void main() {
    int a,b,c;
    printf("Enter three numbers:");
    scanf("%d %d %d",&a,&b,&c);
    if(a>b) {
        if(a>c) {
            printf("A is greatest");
        } else {
            printf("C is greatest");
        }
    }
     if(b>c) {
        printf("B is greatest");
        } else {
            printf("C is gretaest");
        }
    
}
#include <stdio.h>
void main() {
    int n,temp,rev=0,rem=0;
    scanf("%d",&n);
    temp=n;
    while(n!=0) {
        rem=n%10;
        rev=rev*10+rem;
        n=n/10;
    }
    if(rev==temp) {
        printf("Palindrome");
    } else {
        printf("Not palindrome");
    }
}
#include <stdio.h> 
#include <math.h>
void main() {
    int n=1634,c=0,rem=0,res=0,t=n;
    while(n!=0) {
        c++;
        n=n/10;
    }
        n=t;
    
        while(n!=0) {
            rem=n%10;
            rem=pow(rem,c);
            res=res+rem;
            n=n/10;
        }
        if(res==t) {
            printf("Yes");
        } else {
            printf("No");
        }
    
}
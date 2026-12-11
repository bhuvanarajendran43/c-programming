#include <stdio.h>
#include <stdbool.h>
bool isprime(int n) {
    for(int i=2;i<n;i++) {
        if(n%i==0) {
            return 1;
        } else {
            return 0;
        }
    }
}
    void main() {
        int n=12;
        printf("%d\n",isprime(n));
        
    }
        
    



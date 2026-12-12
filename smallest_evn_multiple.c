#include <stdio.h>
int smallestEvenMultiple(int n) {
    if(n%2==0) {
       return n;
    } else {
        return n*2;
    }
}
int main() {
    int n;
    scanf("%d",&n);
    smallestEvenMultiple(n);
    printf("%d\n",smallestEvenMultiple(n));
    return 0;
}
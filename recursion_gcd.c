#include <stdio.h>
int gcd(int n1,int n2,int i,int res) {
    if(i>n1 || i>n2) {
        return res;
    } 
    if(n1%i==0 && n2%i==0) {
      res=i;
    }
    i++;
    return gcd(n1,n2,i,res);
}
int main() {
    int n1=10,n2=40,i=1;
    int res=gcd(n1,n2,i,1);
    printf("%d",res);
}





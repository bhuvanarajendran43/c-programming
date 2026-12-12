#include <stdio.h>
int main() {
    char ch1;
    printf("Enter a character:");
    scanf("%c",&ch1);
    int ascci=(int) ch1;
    printf("ascci value of given char %d\n",ascci);
    if(ascci>=65 && ascci<=90 ) {
    ascci=ascci+32;
    char ch2=(char) ascci;
    printf("%c",ch2);
}
else if(ascci>=97 && ascci<=122) {
    ascci=ascci-32;
    char ch2=(char) ascci;
    printf("%c",ch2);
} else {
    printf("Invalid");
}
}

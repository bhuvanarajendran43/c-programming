#include <stdio.h>
#include <string.h>
int main() {
    char str1[100];
    char str2[100];
    scanf("%s %s",str1,str2);
    int l1=strlen(str1);
    int l2=strlen(str2);
    int f=0;
    for(int i=0;i<l1;i++) {
        for(int j=0;j<l2;j++) {
            if(str1[i]==str2[j]) {
                f++;
                break;
            }
        }
    }
    if(f==l1) {
        printf("true");
    } else {
        printf("false");
    }
}

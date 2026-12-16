#include <stdio.h>
#include <string.h>
#include <stdbool.h>
int main()
{
    char name[50]="aeroplane";
    int len=strlen(name);
    for(int i=0;i<len;i++) {
        if(name[i]=='a' || name[i]=='e' || name[i]=='i' || name[i]=='o' || name[i]=='u') {
            continue;
        }
        printf("%c",name[i]);
    }
    return 0;
    
    
    
}



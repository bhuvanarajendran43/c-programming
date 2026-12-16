#include <stdio.h>
#include <string.h>
void main()
{
    char name1[50]="program";
    int len=strlen(name1);
    char name2[len];
    for(int i=len-1,j=0;i>=0;i--,j++) {
        name2[j]=name1[i];
    }
    printf("%s",name2);
}









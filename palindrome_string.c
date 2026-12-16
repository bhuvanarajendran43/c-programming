#include <stdio.h>
#include <string.h>
void main()
{
    char name1[50]="madam";
    int len=strlen(name1);
    char name2[len];
    for(int i=len-1,j=0;i>=0;i--,j++) {
        name2[j]=name1[i];
    }
   name2[len]='\0';
   if((name2==name1)==0) {
       printf("Yes");
   } else {
       printf("No");
   }
}



#include <stdio.h>
void main()
{
    FILE *ptr;
    char text[100];
    ptr=fopen("sample.c","r");
    while(fgets(text,sizeof(text),ptr)!=NULL) {
        printf("%s",text);
    }
   
}

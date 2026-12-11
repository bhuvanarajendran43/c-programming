#include <stdio.h>
int main() {
    char choice;
    int a,b,res=0;
    printf("Enter your choice:");
    scanf("%c",&choice);
    printf("Enter two numbers:");
    scanf("%d %d",&a,&b);
    switch(choice) {
        case 'a':
          res=a+b;
          printf("%d\n",res);
          break;
    
        case 's':
          res=a-b;
          printf("%d\n",res);
          break;
        case 'm':
          res=a*b;
          printf("%d\n",res);
          break;
        case 'd':
          res=a/b;
          printf("%d\n",res);
          break;
        default:
          printf("INVALID CHOICE");
}
}

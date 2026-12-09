#include <stdio.h>
#include <math.h>
void main() {
    int n1,n2,choice,result,power;
    float res1,res2;
    printf("Enter two numbers:");
    scanf("%d %d",&n1,&n2);
    printf("1.addition\n2.subraction\n3.multiplication\n4.division\n5.squareroot\n6.power");
    printf("\nEnter your choice:");
    scanf("%d",&choice);
    if(choice==1) {
        result=n1+n2;
        printf("Result:%d",result);
    }
    else if(choice==2) {
        result=n1-n2;
        printf("Result:%d",result);
    }
    else if(choice==3) {
        result=n1*n2;
        printf("Result:%d",result);
    }
   else if(choice==4) {
       result=n1/n2;
       printf("Result:%d",result);
   }
   else if(choice==5) {
       res1=sqrt(n1);
       res2=sqrt(n2);
       printf("Results:%f %f",res1,res2);
   }
   else if(choice==6) {
       printf("Enter the power:");
       scanf("%d",&power);
       res1=pow(n1,power);
       res2=pow(n2,power);
       printf("Results:%f %f",res1,res2);
   }
   else {
       printf("Invalid");
   }
}


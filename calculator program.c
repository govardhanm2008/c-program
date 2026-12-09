#include<stdio.h>
void main()
{
    printf(" enter two numbers:");
     int n1,n2;
    scanf("%d%d",&n1,&n2);
    printf("press 1 for add");
    printf("press 2 for sub");
    printf("press 3 for multiply");
    printf("press 4 for divide");
    printf("press 5 for perimeter");
    int choice;
    scanf("%d",&choice);
    if(choice==1){
         int res=n1+n2;
        printf("%d",res);
    }
    else if(choice==2){
        int res=n1-n2;
        printf("%d",res);
    }
    else if(choice==3){
        int res=n1*n2;
        printf("%d",res);
    }
    else if(choice==4){
        int res=n1/n2;
        printf("%d",res);
    }
    else if(choice==5){
        int r;
        printf("enter the r:");
        scanf("%d",&r);
        float perimeter=0,pi=3.14;
        perimeter=2*pi*r;
        printf("%f",perimeter);
    }
    
}
#include<stdio.h>
#include<stdlib.h>
#include<time.h>
void password_reset()
{
    int ph_no,user_pass;
    printf("enter your ph_no to reset password:\n");
    scanf("%d",&ph_no);
    srand(time(0));
    int otp=10000+rand()%9000;
    printf("otp is sent to your ph_no\n");
    printf("the otp is:%d\n",otp);
    printf("enter your otp:\n");
    scanf("%d",&user_pass);
    if(user_pass==otp)
    {
        printf("enter new password:\n");
        scanf("%d",&user_pass);
        printf("password reset successfully\n");
        return;
    }
   else{
       printf("wrong password\n");
       password_reset();
   }
    
}
void main()
{
    password_reset();
    
}
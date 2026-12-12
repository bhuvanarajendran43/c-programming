#include <stdio.h>
#include <stdlib.h>
#include <time.h>
void password_reset() {
    int phn_number;
    printf("Enter phone number:");
    scanf("%d",&phn_number);
    int otp=1000+(rand() % 9000);
    printf("OTP has sent to the phone number\n");
    printf("%d is your OTP\n",otp);
    printf("Enter the OTP:\n",otp);
  
    time_t start_time = time(NULL);
    int user_otp;
    scanf("%d",&user_otp);
    time_t current_time = time(NULL);
     double seconds_passed = difftime(current_time, start_time);


    if (seconds_passed > 15.0) {
    printf("OTP Expired!\n");
     }

    
    if(user_otp==otp) {
        printf("OTP is correct.Enter new password:\n");
        int user_pass;
        scanf("%d",&user_pass);
        printf("Password reset successfully");
        return ;
    } else {
        printf("wrong OTP\n");
        password_reset();
    }
}
    void main() {
        srand(time(NULL));
        password_reset();
    }
    




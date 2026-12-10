#include <stdio.h>

int main() {
    int default_pass = 987, user_pass, count = 3;
    int security_answer = 2008, user_ans;

    while (1) {
        printf("Enter pass: ");
        scanf("%d", &user_pass);

        if (user_pass == default_pass) {
            printf("\nUnlocked\n");
            return 0;
        } else {
            count--; 

            if (count == 0) {
                printf("\nOut of attempts. Answer the security question to reset.\n");
                printf("\nWhat is your birth year? ");
                scanf("%d", &user_ans);

                if (user_ans == security_answer) {
                    printf("Your attempts have been reset.\n\n");
                    count = 3;
                    continue;
                } else {
                    printf("\nAccount blocked\n");
                    return 0;
                }
            }

            printf("Wrong password. %d attempt left, try again.\n\n", count);
        }
    }
}

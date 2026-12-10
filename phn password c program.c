#include <stdio.h>

int main() {
    int default_pass = 0, user_pass = 0, count = 2;

    while (1) {
        printf("enter pass: ");
        scanf("%d", &user_pass);

        if (user_pass == default_pass) {
            printf("unlocked\n");
            return 0;
        } else {
            count--;
            if (count == 0) {
                printf("account blocked\n");
                return 0;
            }
            printf("wrong pass %d attempt left try\n", count);
        }
    }
}
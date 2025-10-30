#include <stdio.h>

int main() {
    int t;
    scanf("%d", &t);

    while (t--) {
        int price, money;
        scanf("%d %d", &price, &money);

        int change = money - price;
        int a = 0, b = 0, c = 0;
        int found = 0;

        for (int b_try = 0; b_try < 2 && !found; b_try++) {     
            for (int c_try = 0; c_try < 5 && !found; c_try++) { 
                int remain = change - (5 * b_try + c_try);
                if (remain >= 0 && remain % 10 == 0) {
                    int a_try = remain / 10;
                    a = a_try;
                    b = b_try;
                    c = c_try;
                    found = 1;
                }
            }
        }

        printf("%d = %d * 10 + %d * 5 + %d * 1\n", change, a, b, c);
    }

    return 0;
}


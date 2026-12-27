#include <stdio.h>
#include <string.h>

int main(void) {
    char s[1005];
    while (scanf("%1004s", s) == 1 && strcmp(s, "0") != 0) {
        int sum = 0;
        for (int i = 0; s[i] != '\0'; i++) {
            sum += s[i] - '0';
        }
        if (sum % 9 != 0) {
            printf("%s is not a multiple of 9.\n", s);
        } else {
            int deg = 1;
            while (sum > 9) {
                int tmp = 0;
                while (sum > 0) {
                    tmp += sum % 10;
                    sum /= 10;
                }
                sum = tmp;
                deg++;
            }
            printf("%s is a multiple of 9 and has 9-degree %d.\n", s, deg);
        }
    }
    return 0;
}

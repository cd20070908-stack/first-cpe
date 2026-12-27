#include <stdio.h>

int main(void) {
    const int months[] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    const char *days[] = {
        "Saturday", "Sunday", "Monday", "Tuesday",
        "Wednesday", "Thursday", "Friday"
    };

    int T;
    if (scanf("%d", &T) != 1) return 0;
    while (T--) {
        int m, d;
        scanf("%d %d", &m, &d);
        int total = d - 1;
        for (int i = 0; i < m - 1; i++) {
            total += months[i];
        }
        printf("%s\n", days[total % 7]);
    }
    return 0;
}

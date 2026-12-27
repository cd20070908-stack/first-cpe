#include <stdio.h>

int main(void) {
    int a, b;
    while (scanf("%d %d", &a, &b) == 1 && (a != 0 || b != 0)) {
        int count = 0;
        for (int i = 1; i * i <= b; i++) {
            if (i * i >= a) count++;
        }
        printf("%d\n", count);
    }
    return 0;
}

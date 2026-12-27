
#include <stdio.h>

int main() {
    int a, b;

    while (scanf("%d %d", &a, &b) == 2) {
        if (a == 0 && b == 0)
            break;

        int count = 0;

        for (int i = 1; i * i <= b; i++) {
            if (i * i >= a)
                count++;
        }

        printf("%d\n", count);
    }

    return 0;
}

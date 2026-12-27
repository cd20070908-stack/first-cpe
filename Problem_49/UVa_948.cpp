#include <stdio.h>

int main(void) {
    long long fib[45];
    fib[0] = 1;
    fib[1] = 2;
    int cnt = 2;
    while (fib[cnt - 1] < 100000000LL) {
        fib[cnt] = fib[cnt - 1] + fib[cnt - 2];
        cnt++;
    }

    int N;
    if (scanf("%d", &N) != 1) return 0;
    while (N--) {
        long long x;
        scanf("%lld", &x);
        long long rem = x;
        printf("%lld = ", x);
        if (x == 0) {
            putchar('0');
        } else {
            int started = 0;
            for (int i = cnt - 1; i >= 0; i--) {
                if (rem >= fib[i]) {
                    putchar('1');
                    rem -= fib[i];
                    started = 1;
                } else if (started) {
                    putchar('0');
                }
            }
        }
        printf(" (fib)\n");
    }
    return 0;
}

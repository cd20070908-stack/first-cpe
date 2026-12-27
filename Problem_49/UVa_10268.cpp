#include <stdio.h>
#include <stdlib.h>

int main(void) {
    long long x;
    long long *a = NULL;
    int cap = 0;

    while (scanf("%lld", &x) == 1) {
        int c;
        while ((c = getchar()) != '\n' && c != EOF) {}

        int cnt = 0;
        while (1) {
            c = getchar();
            while (c == ' ' || c == '\t' || c == '\r') {
                c = getchar();
            }
            if (c == '\n' || c == EOF) break;
            ungetc(c, stdin);

            long long val;
            if (scanf("%lld", &val) != 1) break;
            if (cnt == cap) {
                int newCap = (cap == 0) ? 1024 : cap * 2;
                long long *tmp = (long long *)realloc(a, (size_t)newCap * sizeof(long long));
                if (!tmp) {
                    free(a);
                    return 1;
                }
                a = tmp;
                cap = newCap;
            }
            a[cnt++] = val;
        }

        if (cnt == 0) break;

        long long res = 0;
        for (int i = 0; i < cnt - 1; i++) {
            res = res * x + a[i] * (cnt - 1 - i);
        }
        printf("%lld\n", res);
    }

    free(a);
    return 0;
}

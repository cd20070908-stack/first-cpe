#include <stdio.h>

long long pos(long long x, long long y) {
    long long d = x + y;
    return d * (d + 1) / 2 + x;
}

int main(void) {
    int n;
    if (scanf("%d", &n) != 1) return 0;

    for (int tc = 1; tc <= n; tc++) {
        long long x1, y1, x2, y2;
        scanf("%lld %lld %lld %lld", &x1, &y1, &x2, &y2);
        printf("Case %d: %lld\n", tc, pos(x2, y2) - pos(x1, y1));
    }
    return 0;
}

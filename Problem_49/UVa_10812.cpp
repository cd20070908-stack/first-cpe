#include <stdio.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1) return 0;

    while (n--) {
        long long s, d;
        scanf("%lld %lld", &s, &d);
        if (s < 0 || d < 0 || s < d || (s + d) % 2 != 0) {
            printf("impossible\n");
        } else {
            printf("%lld %lld\n", (s + d) / 2, (s - d) / 2);
        }
    }
    return 0;
}

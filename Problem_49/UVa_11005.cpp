#include <stdio.h>

int main(void) {
    int T;
    if (scanf("%d", &T) != 1) return 0;
    for (int tc = 1; tc <= T; tc++) {
        int cost[36];
        for (int i = 0; i < 36; i++) {
            scanf("%d", &cost[i]);
        }
        int Q;
        scanf("%d", &Q);
        if (tc > 1) putchar('\n');
        printf("Case %d:\n", tc);
        while (Q--) {
            long long x;
            scanf("%lld", &x);
            long long total[37], minCost = -1;
            for (int b = 2; b <= 36; b++) {
                long long sum = 0;
                if (x == 0) {
                    sum = cost[0];
                } else {
                    long long tmp = x;
                    while (tmp > 0) {
                        sum += cost[tmp % b];
                        tmp /= b;
                    }
                }
                total[b] = sum;
                if (minCost == -1 || sum < minCost) {
                    minCost = sum;
                }
            }
            printf("Cheapest base(s) for number %lld:", x);
            for (int b = 2; b <= 36; b++) {
                if (total[b] == minCost) {
                    printf(" %d", b);
                }
            }
            putchar('\n');
        }
    }
    return 0;
}

#include <stdio.h>

int main(void) {
    int T;
    if (scanf("%d", &T) != 1) return 0;
    for (int tc = 1; tc <= T; tc++) {
        int n;
        scanf(" N = %d", &n);
        long long m[105][105];
        int ok = 1;
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                scanf("%lld", &m[i][j]);
                if (m[i][j] < 0) ok = 0;
            }
        }
        for (int i = 0; i < n && ok; i++) {
            for (int j = 0; j < n; j++) {
                if (m[i][j] != m[n - 1 - i][n - 1 - j]) {
                    ok = 0;
                    break;
                }
            }
        }
        printf("Test #%d: %s\n", tc, ok ? "Symmetric." : "Non-symmetric.");
    }
    return 0;
}

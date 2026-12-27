#include <stdio.h>

int main(void) {
    int T;
    if (scanf("%d", &T) != 1) return 0;
    while (T--) {
        int m, n, q;
        char grid[105][105];
        scanf("%d %d %d", &m, &n, &q);
        for (int i = 0; i < m; i++) {
            scanf("%104s", grid[i]);
        }
        printf("%d %d %d\n", m, n, q);
        while (q--) {
            int r, c;
            scanf("%d %d", &r, &c);
            if (r < 0 || r >= m || c < 0 || c >= n) {
                printf("0\n");
                continue;
            }
            char ch = grid[r][c];
            int d = 0;
            while (1) {
                int nd = d + 1;
                if (r - nd < 0 || r + nd >= m || c - nd < 0 || c + nd >= n) break;
                int ok = 1;
                for (int i = r - nd; i <= r + nd && ok; i++) {
                    for (int j = c - nd; j <= c + nd; j++) {
                        if (grid[i][j] != ch) {
                            ok = 0;
                            break;
                        }
                    }
                }
                if (!ok) break;
                d = nd;
            }
            printf("%d\n", 2 * d + 1);
        }
    }
    return 0;
}

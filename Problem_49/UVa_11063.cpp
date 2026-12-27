#include <stdio.h>
#include <string.h>

int main(void) {
    int n, tc = 1;
    while (scanf("%d", &n) == 1) {
        int b[105], ok = 1;
        for (int i = 0; i < n; i++) {
            scanf("%d", &b[i]);
            if (b[i] < 1 || (i > 0 && b[i] <= b[i - 1])) {
                ok = 0;
            }
        }
        int seen[20005];
        memset(seen, 0, sizeof(seen));
        for (int i = 0; i < n && ok; i++) {
            for (int j = i; j < n; j++) {
                int s = b[i] + b[j];
                if (s >= 20005 || seen[s]) {
                    ok = 0;
                    break;
                }
                seen[s] = 1;
            }
        }
        printf("Case #%d: It is %sa B2-Sequence.\n\n", tc++, ok ? "" : "not ");
    }
    return 0;
}

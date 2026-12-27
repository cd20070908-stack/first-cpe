#include <stdio.h>

int main(void) {
    int N;
    if (scanf("%d", &N) != 1) return 0;
    while (N--) {
        int L, a[55];
        scanf("%d", &L);
        for (int i = 0; i < L; i++) {
            scanf("%d", &a[i]);
        }
        int swaps = 0;
        for (int i = 0; i < L; i++) {
            for (int j = i + 1; j < L; j++) {
                if (a[i] > a[j]) swaps++;
            }
        }
        printf("Optimal train swapping takes %d swaps.\n", swaps);
    }
    return 0;
}

#include <stdio.h>
#include <stdlib.h>

int M;

int cmp(const void *pa, const void *pb) {
    int a = *(const int *)pa;
    int b = *(const int *)pb;
    int ra = a % M;
    int rb = b % M;
    if (ra != rb) return (ra < rb) ? -1 : 1;

    int oa = (a % 2 != 0);
    int ob = (b % 2 != 0);
    if (oa != ob) return oa ? -1 : 1;

    if (oa) {
        if (a != b) return (a > b) ? -1 : 1;
    } else {
        if (a != b) return (a < b) ? -1 : 1;
    }
    return 0;
}

int main(void) {
    int n, a[10005];
    while (scanf("%d %d", &n, &M) == 2 && (n != 0 || M != 0)) {
        for (int i = 0; i < n; i++) {
            scanf("%d", &a[i]);
        }
        qsort(a, (size_t)n, sizeof(int), cmp);
        printf("%d %d\n", n, M);
        for (int i = 0; i < n; i++) {
            printf("%d\n", a[i]);
        }
    }
    printf("0 0\n");
    return 0;
}

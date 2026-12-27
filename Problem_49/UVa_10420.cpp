#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int cmp_str(const void *a, const void *b) {
    return strcmp((const char *)a, (const char *)b);
}

int main(void) {
    int n;
    if (scanf("%d", &n) != 1) return 0;

    char countries[2005][80];
    int count = 0;
    for (int i = 0; i < n && count < 2005; i++) {
        if (scanf("%79s", countries[count]) != 1) break;
        count++;
        int c;
        while ((c = getchar()) != '\n' && c != EOF) {}
    }

    qsort(countries, (size_t)count, sizeof(countries[0]), cmp_str);

    for (int i = 0; i < count; ) {
        int j = i + 1;
        while (j < count && strcmp(countries[i], countries[j]) == 0) {
            j++;
        }
        printf("%s %d\n", countries[i], j - i);
        i = j;
    }
    return 0;
}

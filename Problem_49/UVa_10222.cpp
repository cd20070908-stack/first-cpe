#include <stdio.h>
#include <ctype.h>
#include <string.h>

int main(void) {
    const char *rows[] = {
        "`1234567890-=",
        "qwertyuiop[]\\",
        "asdfghjkl;'",
        "zxcvbnm,./"
    };
    int c;
    while ((c = getchar()) != EOF) {
        int lc = tolower((unsigned char)c);
        int found = 0;
        if (lc != '\0') {
            for (int r = 0; r < 4; r++) {
                const char *p = strchr(rows[r], lc);
                if (p != NULL && p - rows[r] >= 2) {
                    putchar(*(p - 2));
                    found = 1;
                    break;
                }
            }
        }
        if (!found) {
            putchar(c);
        }
    }
    return 0;
}

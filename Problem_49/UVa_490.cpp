#include <stdio.h>
#include <string.h>

int main(void) {
    char lines[105][120];
    int lens[105];
    int rows = 0, maxLen = 0;

    while (rows < 105 && fgets(lines[rows], sizeof(lines[rows]), stdin) != NULL) {
        int len = (int)strlen(lines[rows]);
        while (len > 0 && (lines[rows][len - 1] == '\n' || lines[rows][len - 1] == '\r')) {
            lines[rows][--len] = '\0';
        }
        lens[rows] = len;
        if (len > maxLen) maxLen = len;
        rows++;
    }

    for (int j = 0; j < maxLen; j++) {
        for (int i = rows - 1; i >= 0; i--) {
            putchar(j < lens[i] ? lines[i][j] : ' ');
        }
        putchar('\n');
    }
    return 0;
}

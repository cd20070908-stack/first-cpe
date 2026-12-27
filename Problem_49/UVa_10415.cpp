#include <stdio.h>
#include <string.h>

int main(void) {
    const char *notes = "cdefgabCDEFGAB";
    const int masks[14] = {
        (1<<2)|(1<<3)|(1<<4)|(1<<7)|(1<<8)|(1<<9)|(1<<10), /* c */
        (1<<2)|(1<<3)|(1<<4)|(1<<7)|(1<<8)|(1<<9),         /* d */
        (1<<2)|(1<<3)|(1<<4)|(1<<7)|(1<<8),                /* e */
        (1<<2)|(1<<3)|(1<<4)|(1<<7),                       /* f */
        (1<<2)|(1<<3)|(1<<4),                              /* g */
        (1<<2)|(1<<3),                                     /* a */
        (1<<2),                                            /* b */
        (1<<3),                                            /* C */
        (1<<1)|(1<<2)|(1<<3)|(1<<4)|(1<<7)|(1<<8)|(1<<9),  /* D */
        (1<<1)|(1<<2)|(1<<3)|(1<<4)|(1<<7)|(1<<8),         /* E */
        (1<<1)|(1<<2)|(1<<3)|(1<<4)|(1<<7),                /* F */
        (1<<1)|(1<<2)|(1<<3)|(1<<4),                       /* G */
        (1<<1)|(1<<2)|(1<<3),                              /* A */
        (1<<1)|(1<<2)                                      /* B */
    };

    char line[512];
    int t;
    if (fgets(line, sizeof(line), stdin) == NULL) return 0;
    sscanf(line, "%d", &t);

    while (t--) {
        if (fgets(line, sizeof(line), stdin) == NULL) {
            line[0] = '\0';
        }
        int prev = 0, count[11] = {0};
        for (int i = 0; line[i] != '\0'; i++) {
            const char *p = strchr(notes, line[i]);
            if (p == NULL) continue;
            int cur = masks[p - notes];
            int pressed = cur & ~prev;
            for (int f = 1; f <= 10; f++) {
                if (pressed & (1 << f)) count[f]++;
            }
            prev = cur;
        }
        for (int f = 1; f <= 10; f++) {
            printf("%d%c", count[f], f == 10 ? '\n' : ' ');
        }
    }
    return 0;
}

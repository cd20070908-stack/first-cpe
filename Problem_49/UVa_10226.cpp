#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX_SPECIES 20005
#define NAME_LEN 64
#define HASH_SIZE 65536

typedef struct {
    char name[NAME_LEN];
    int count;
} Species;

static Species species[MAX_SPECIES];
static int table[HASH_SIZE];

unsigned int hash_str(const char *s) {
    unsigned int h = 5381;
    while (*s != '\0') {
        h = ((h << 5) + h) + (unsigned char)(*s++);
    }
    return h & (HASH_SIZE - 1);
}

int cmp_species(const void *a, const void *b) {
    return strcmp(((const Species *)a)->name, ((const Species *)b)->name);
}

int main(void) {
    int T;
    if (scanf("%d", &T) != 1) return 0;

    char line[NAME_LEN];
    fgets(line, sizeof(line), stdin); /* 吃掉 T 那一行的結尾 */

    for (int tc = 0; tc < T; tc++) {
        memset(table, -1, sizeof(table));
        int nSpecies = 0, total = 0;

        while (fgets(line, sizeof(line), stdin) != NULL) {
            int len = (int)strlen(line);
            while (len > 0 && (line[len - 1] == '\n' || line[len - 1] == '\r')) {
                line[--len] = '\0';
            }
            if (len == 0) {
                if (total == 0) continue; /* 略過測資前的空行 */
                break;
            }
            unsigned int idx = hash_str(line);
            while (table[idx] != -1 && strcmp(species[table[idx]].name, line) != 0) {
                idx = (idx + 1) & (HASH_SIZE - 1);
            }
            if (table[idx] == -1) {
                if (nSpecies < MAX_SPECIES) {
                    table[idx] = nSpecies;
                    strcpy(species[nSpecies].name, line);
                    species[nSpecies].count = 1;
                    nSpecies++;
                }
            } else {
                species[table[idx]].count++;
            }
            total++;
        }

        qsort(species, (size_t)nSpecies, sizeof(Species), cmp_species);
        if (tc > 0) putchar('\n');
        if (total > 0) {
            for (int i = 0; i < nSpecies; i++) {
                printf("%s %.4f\n", species[i].name, (double)species[i].count * 100.0 / total);
            }
        }
    }
    return 0;
}

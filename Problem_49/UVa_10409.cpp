#include <stdio.h>
#include <string.h>

int main(void) {
    int n;
    while (scanf("%d", &n) == 1 && n != 0) {
        int top = 1, bottom = 6, north = 2, south = 5, west = 3, east = 4;
        char cmd[10];
        while (n--) {
            scanf("%9s", cmd);
            int t = top;
            if (strcmp(cmd, "north") == 0) {
                top = south;
                south = bottom;
                bottom = north;
                north = t;
            } else if (strcmp(cmd, "south") == 0) {
                top = north;
                north = bottom;
                bottom = south;
                south = t;
            } else if (strcmp(cmd, "east") == 0) {
                top = west;
                west = bottom;
                bottom = east;
                east = t;
            } else if (strcmp(cmd, "west") == 0) {
                top = east;
                east = bottom;
                bottom = west;
                west = t;
            }
        }
        printf("%d\n", top);
    }
    return 0;
}

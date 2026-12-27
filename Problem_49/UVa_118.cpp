#include <stdio.h>
#include <string.h>

int main(void) {
    int maxX, maxY;
    if (scanf("%d %d", &maxX, &maxY) != 2) return 0;

    int scent[55][55];
    memset(scent, 0, sizeof(scent));

    const char dirs[] = "NESW";
    const int dx[] = {0, 1, 0, -1};
    const int dy[] = {1, 0, -1, 0};

    int x, y;
    char dirChar, cmd[105];
    while (scanf("%d %d %c", &x, &y, &dirChar) == 3) {
        scanf("%104s", cmd);
        int d = 0;
        for (int i = 0; i < 4; i++) {
            if (dirs[i] == dirChar) {
                d = i;
                break;
            }
        }
        int lost = 0;
        for (int i = 0; cmd[i] != '\0'; i++) {
            if (cmd[i] == 'R') {
                d = (d + 1) % 4;
            } else if (cmd[i] == 'L') {
                d = (d + 3) % 4;
            } else if (cmd[i] == 'F') {
                int nx = x + dx[d];
                int ny = y + dy[d];
                if (nx < 0 || nx > maxX || ny < 0 || ny > maxY) {
                    if (!scent[x][y]) {
                        scent[x][y] = 1;
                        lost = 1;
                        break;
                    }
                } else {
                    x = nx;
                    y = ny;
                }
            }
        }
        if (lost) {
            printf("%d %d %c LOST\n", x, y, dirs[d]);
        } else {
            printf("%d %d %c\n", x, y, dirs[d]);
        }
    }
    return 0;
}

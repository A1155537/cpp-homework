#include <stdio.h>
#include <string.h>

int main(void) {
    const char directions[] = "NESW";
    const int dx[] = {0, 1, 0, -1};
    const int dy[] = {1, 0, -1, 0};
    int scent[51][51] = {0};
    int maxX, maxY, x, y, nextX, nextY;
    int dir, lost, i;
    char facing, line[128], commands[128];

    if (fgets(line, sizeof line, stdin) == NULL ||
        sscanf(line, "%d %d", &maxX, &maxY) != 2) {
        return 0;
    }

    while (fgets(line, sizeof line, stdin) != NULL) {
        if (sscanf(line, "%d %d %c", &x, &y, &facing) != 3) {
            continue;
        }
        if (fgets(commands, sizeof commands, stdin) == NULL) {
            break;
        }

        dir = (int)(strchr(directions, facing) - directions);
        lost = 0;

        for (i = 0; commands[i] != '\0'; i++) {
            if (commands[i] == 'L') {
                dir = (dir + 3) % 4;
            } else if (commands[i] == 'R') {
                dir = (dir + 1) % 4;
            } else if (commands[i] == 'F') {
                nextX = x + dx[dir];
                nextY = y + dy[dir];

                if (nextX < 0 || nextX > maxX ||
                    nextY < 0 || nextY > maxY) {
                    if (scent[x][y] == 0) {
                        scent[x][y] = 1;
                        lost = 1;
                        break;
                    }
                } else {
                    x = nextX;
                    y = nextY;
                }
            }
        }

        printf("%d %d %c%s\n", x, y, directions[dir],
               lost ? " LOST" : "");
    }

    return 0;
}
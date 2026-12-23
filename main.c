#include <stdio.h>

int main() {
    int n =  50;

    int r1 = 0, g1 = 255, b1 = 0;
    int r2 = 0, g2 = 0, b2 = 255;

    for (int i = 0; i <= n; i++) {
        float t = (float)i/n;

        int r = (1-t)*r1 + t*(r2);
        int g = (1-t)*g1 + t*(g2);
        int b = (1-t)*b1 + t*(b2);
        printf("\033[38;2;%d;%d;%dm*", r, g, b);
    }
    printf("\n");
    return 0;
}

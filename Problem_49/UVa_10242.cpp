#include <stdio.h>
#include <math.h>

int eq_pt(double x1, double y1, double x2, double y2) {
    return fabs(x1 - x2) < 1e-9 && fabs(y1 - y2) < 1e-9;
}

int main(void) {
    double x1, y1, x2, y2, x3, y3, x4, y4;
    while (scanf("%lf %lf %lf %lf %lf %lf %lf %lf",
                 &x1, &y1, &x2, &y2, &x3, &y3, &x4, &y4) == 8) {
        double x = 0.0, y = 0.0;
        if (eq_pt(x1, y1, x3, y3)) {
            x = x2 + x4 - x1;
            y = y2 + y4 - y1;
        } else if (eq_pt(x1, y1, x4, y4)) {
            x = x2 + x3 - x1;
            y = y2 + y3 - y1;
        } else if (eq_pt(x2, y2, x3, y3)) {
            x = x1 + x4 - x2;
            y = y1 + y4 - y2;
        } else if (eq_pt(x2, y2, x4, y4)) {
            x = x1 + x3 - x2;
            y = y1 + y3 - y2;
        }
        if (fabs(x) < 1e-9) x = 0.0;
        if (fabs(y) < 1e-9) y = 0.0;
        printf("%.3f %.3f\n", x, y);
    }
    return 0;
}

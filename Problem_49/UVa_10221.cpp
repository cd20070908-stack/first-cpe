#include <stdio.h>
#include <math.h>
#include <string.h>

int main(void) {
    const double PI = acos(-1.0);
    double s, a;
    char unit[10];

    while (scanf("%lf %lf %9s", &s, &a, unit) == 3) {
        if (strcmp(unit, "min") == 0) {
            a /= 60.0;
        }
        a = fmod(a, 360.0);
        if (a < 0.0) a = -a;
        if (a > 180.0) a = 360.0 - a;

        double r = 6440.0 + s;
        double rad = a * PI / 180.0;
        double arc = r * rad;
        double chord = 2.0 * r * sin(rad / 2.0);
        printf("%.6f %.6f\n", arc, chord);
    }
    return 0;
}

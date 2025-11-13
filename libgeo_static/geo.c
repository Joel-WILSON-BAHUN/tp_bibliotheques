#include "geo.h"
#include <math.h>
#ifndef M_PI
#define M_PI 3.14159265358979323846
#endif


// Distance entre deux points
double distance_points(Point a, Point b) {
    return sqrt((a.x - b.x) * (a.x - b.x) + (a.y - b.y) * (a.y - b.y));
}

// Périmètre d'un cercle
double perimetre_cercle(double rayon) {
    return 2 * M_PI * rayon;
}

// Aire d'un cercle
double aire_cercle(double rayon) {
    return M_PI * rayon * rayon;
}

// Périmètre d'un triangle
double perimetre_triangle(double a, double b, double c) {
    return a + b + c;
}

// Aire d'un triangle (formule de Heron)
double aire_triangle(double a, double b, double c) {
    double p = perimetre_triangle(a, b, c) / 2;
    return sqrt(p * (p - a) * (p - b) * (p - c));
}

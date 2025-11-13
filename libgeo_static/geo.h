#ifndef GEO_H
#define GEO_H

// Structure pour représenter un point
typedef struct {
    double x;
    double y;
} Point;

// Distance entre deux points
double distance_points(Point a, Point b);

// Périmètre d'un cercle
double perimetre_cercle(double rayon);

// Aire d'un cercle
double aire_cercle(double rayon);

// Périmètre d'un triangle
double perimetre_triangle(double a, double b, double c);

// Aire d'un triangle (formule de Heron)
double aire_triangle(double a, double b, double c);

#endif

#include "decompdecomp_sync_a577d8be88122334644f.h"
#line 1 "func.c"
/* Converts four cubic Bezier control points (p0..p3) into power-basis coefficients,
   one set per axis: origin + linear*t + quadratic*t^2 + cubic*t^3. */
void bezierCubicCoeffs(BezierCoeffs *coeffs, Vec3f *p0, Vec3f *p1, Vec3f *p2, Vec3f *p3) {
    coeffs->origin.x = p0->x;
    coeffs->linear.x = (p1->x * 3.0f) - (p0->x * 3.0f);
    coeffs->quadratic.x = ((p0->x * 3.0f) - (p1->x * 6.0f)) + (p2->x * 3.0f);
    coeffs->cubic.x = ((((p1->x * 3.0f) - p0->x) - (p2->x * 3.0f)) + p3->x);
    coeffs->origin.y = p0->y;
    coeffs->linear.y = (p1->y * 3.0f) - (p0->y * 3.0f);
    coeffs->quadratic.y = ((p0->y * 3.0f) - (p1->y * 6.0f)) + (p2->y * 3.0f);
    coeffs->cubic.y = ((((p1->y * 3.0f) - p0->y) - (p2->y * 3.0f)) + p3->y);
    coeffs->origin.z = p0->z;
    coeffs->linear.z = (p1->z * 3.0f) - (p0->z * 3.0f);
    coeffs->quadratic.z = ((p0->z * 3.0f) - (p1->z * 6.0f)) + (p2->z * 3.0f);
    coeffs->cubic.z = ((((p1->z * 3.0f) - p0->z) - (p2->z * 3.0f)) + p3->z);
}

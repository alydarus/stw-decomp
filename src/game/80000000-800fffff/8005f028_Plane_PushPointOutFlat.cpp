/* 8005f028 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Plane_PushPointOutFlat */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"

/* Moves a point onto the vertical side of a plane: out = p pushed back along the flat part of the normal by its distance.
   The point parameter is const but is read through a plain pointer: the DOL loads p->y and p->z again for each
   copy (0x8005f06c, 0x8005f070) although both are still in f10 and f9, and loads p->z before it stores out->y. */
struct V3 { float x, y, z; V3() {} V3(float a, float b, float c) : x(a), y(b), z(c) {} float Dot(const V3 &o) const { return x * o.x + y * o.y + z * o.z; } V3 operator*(float k) const { return V3(x * k, y * k, z * k); } };
struct V4 { float x, y, z, w; V4() {} V4(float a, float b, float c) : x(a), y(b), z(c) {} };
struct Plane { V3 n; float d; };
extern "C" void Plane_PushPointOutFlat(const Plane *plane, V4 *out, const V4 *pt, float r) {
    V4 *p = (V4 *)pt;
    float d = (plane->n.x * p->x + plane->n.y * p->y + plane->n.z * p->z) - (plane->d + r);
    if (d >= 0.0f) {
        *out = *p;
        return;
    }
    V3 flat(plane->n.x, 0.0f, plane->n.z);
    float l = plane->n.Dot(flat);
    if (l < 0.00001f) {
        *out = *p;
        return;
    }
    float t = -d / l;
    V3 m = flat * t;
    /* ORIGINAL READS UNSET VALUE: out->w = never-set w of the V4 temporary (DOL stfs f4 0xc(r4) at 8005f0ec, f4 never written) (fix for PC port) */
    *out = V4(p->x + m.x, p->y + m.y, p->z + m.z);
}


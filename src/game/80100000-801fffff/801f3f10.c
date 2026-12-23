/* 801f3f10 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801f3f10 */
/* ORIGINAL READS UNSET VALUE: f31 at 801f4030: nothing in the function sets it before the read (a fourth component left out). */
#include "match/ctx.h"
#include "match/ctx.h"
typedef struct { float x, y, z; } V3;
typedef struct { float x, y, z, w; } V4;
typedef struct { char p[0x28]; V3 x28; char p34[4]; float x38; float x3c; V3 x40; } O;
extern double cos(double);
extern double sin(double);
extern float fn_80147d30(float x, float k);
extern float fn_801f4078(O *o, const V3 *p, float f);
static inline void rotY(V3 *v, float a) {
    float c, s, x;
    x = v->x;
    c = (float)cos(a);
    s = (float)sin(a);
    v->x = v->x * c + v->z * s;
    v->z = x * -s + v->z * c;
}
static inline void set3(V3 *v, float x, float y, float z) { v->x = x; v->y = y; v->z = z; }
static inline void set3w(V4 *v, float x, float y, float z) { v->x = x; v->y = y; v->z = z; }
void fn_801f3f10(float t, O *o, const V3 *p, V4 *out) {
    float w;
    float c;
    float x;
    float s;
    float a;
    float dd[3];
    V3 *d = (V3 *)dd;
    a = fn_801f4078(o, p, fn_80147d30(t, 5.0f));
    x = o->x40.x;
    c = (float)cos(a);
    s = (float)sin(a);
    o->x40.x = o->x40.x * c + o->x40.z * s;
    o->x40.z = x * -s + o->x40.z * c;
    x = o->x28.x;
    c = (float)cos(a);
    s = (float)sin(a);
    o->x28.x = o->x28.x * c + o->x28.z * s;
    o->x28.z = x * -s + o->x28.z * c;
    set3(d, o->x28.x * o->x38, o->x28.y * o->x38, o->x28.z * o->x38);
    set3w(out, d->x + p->x, d->y + p->y, d->z + p->z);
    out->w = w;
    out->y = o->x3c + p->y;
}

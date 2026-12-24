/* 80257858 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Probe_TestSides */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"

typedef unsigned char u8;
struct V4 { float x, y, z, w; };
struct W { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual V4 *v20(); };
struct H { char p[0x58]; W *x58; char p5c[4]; void *x60; };
struct G { char p[0x20]; H *x20; char p24[0x40 - 0x24]; float x40, x44, x48; };
struct O { char p[0x30]; G *x30; };
struct R1 { char p[0x28]; };
struct R2 { char p[0x20]; };
extern "C" u8 Probe_SkipSideTest(O *);
extern "C" int CameraProbe_TraceRecord(void *, V4 *, V4 *, void *);
extern "C" void Probe_ReactToSides(O *, void *, const V4 *, int, R1 *, int, R2 *);
/* ORIGINAL READS UNSET VALUE: w is never set, both probe points u receive it
   (stfs f31, 0x14(r1) at 0x80257910 and 0x8025794c, f31 only saved before) (fix for PC port) */
static inline void set4(V4 *v, float x, float y, float z, float w) { v->x = x; v->y = y; v->z = z; v->w = w; }
extern "C" void Probe_TestSides(O *o, void *a, const V4 *p);
void Probe_TestSides(O *o, void *a, const V4 *p) {
    V4 t;
    V4 u;
    R2 r2;
    R1 r1;
    float w;
    float y;
    float z;
    float nx;
    int k;
    V4 *q;
    if (Probe_SkipSideTest(o)) return;
    q = o->x30->x20->x58->v20();
    t = *q;
    nx = -o->x30->x40;
    y = o->x30->x44;
    z = o->x30->x48;
    set4(&u, p->x + z, p->y + y, p->z + nx, w);
    k = CameraProbe_TraceRecord(o->x30->x20->x60, &t, &u, &r1);
    set4(&u, p->x - z, p->y - y, p->z - nx, w);
    Probe_ReactToSides(o, a, p, k, &r1, CameraProbe_TraceRecord(o->x30->x20->x60, &t, &u, &r2), &r2);
}

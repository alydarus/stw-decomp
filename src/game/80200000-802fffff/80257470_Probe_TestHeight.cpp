/* 80257470 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Probe_TestHeight */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct V4 { float x, y, z, w; };
struct W { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual V4 *v20(); };
struct H { char p[0x58]; W *x58; char p5c[4]; void *x60; };
struct G { char p[0x20]; H *x20; };
struct O { char p[4]; float x4; float x8; char pc[0x30 - 0xc]; G *x30; };
extern "C" void *sda_m7538;
extern "C" u8 Probe_SkipHeightTest(O *);
extern "C" u8 CameraProbe_TracePoint(void *, V4 *, V4 *, V4 *);
extern "C" void Grid_GetHeight(void *, V4 *, float *);
extern "C" void Probe_ReactToHeight(O *, void *, const V4 *, u8, V4 *, u8, V4 *);
extern "C" void Probe_TestHeight(O *o, void *a, const V4 *p);
void Probe_TestHeight(O *o, void *a, const V4 *p) {
    float h;
    V4 t;
    V4 s;
    V4 o1;
    V4 o2;
    V4 *q;
    u8 r1;
    u8 r2;
    if (Probe_SkipHeightTest(o)) return;
    q = o->x30->x20->x58->v20();
    t.x = q->x;
    t.y = q->y;
    t.z = q->z;
    t.w = q->w;
    s.x = p->x;
    s.y = p->y;
    s.z = p->z;
    s.w = p->w;
    s.y = s.y + o->x4;
    r1 = CameraProbe_TracePoint(o->x30->x20->x60, &t, &s, &o1);
    s.y = s.y - o->x4;
    if (r1 == 0) s.y = s.y - o->x8;
    else s.y = s.y - o->x4;
    r2 = CameraProbe_TracePoint(o->x30->x20->x60, &t, &s, &o2);
    if (!r2) {
        Grid_GetHeight(sda_m7538, &s, &h);
        if (s.y <= h) {
            o2.y = s.y;
            r2 = 1;
            o2.x = s.x;
            o2.z = s.z;
            o2.w = s.w;
            o2.y = s.y;
        }
    }
    Probe_ReactToHeight(o, a, p, r2, &o2, r1, &o1);
}

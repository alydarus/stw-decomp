/* 80257470 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Probe_TestHeight */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct V4 { float x, y, z, w; };
struct W { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual V4 *v20(); };
struct H { char p[0x58]; W *target; char p5c[4]; void *collision; };
struct G { char p[0x20]; H *camera; };
struct O { char p[4]; float raise; float lower; char pc[0x30 - 0xc]; G *orbit; };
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
    q = o->orbit->camera->target->v20();
    t.x = q->x;
    t.y = q->y;
    t.z = q->z;
    t.w = q->w;
    s.x = p->x;
    s.y = p->y;
    s.z = p->z;
    s.w = p->w;
    s.y = s.y + o->raise;
    r1 = CameraProbe_TracePoint(o->orbit->camera->collision, &t, &s, &o1);
    s.y = s.y - o->raise;
    if (r1 == 0) s.y = s.y - o->lower;
    else s.y = s.y - o->raise;
    r2 = CameraProbe_TracePoint(o->orbit->camera->collision, &t, &s, &o2);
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

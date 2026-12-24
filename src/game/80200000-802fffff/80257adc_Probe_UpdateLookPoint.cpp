/* 80257adc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Probe_UpdateLookPoint */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"

/* ORIGINAL READS UNSET VALUE: w of a V4 made from three floats is never set, and target.w receives it
   (stfs f7, 0x78(r3) at 0x80257b40, f7 never written before) (fix for PC port) */
struct V4 {
    float x, y, z, w;
    V4(float a, float b, float c) : x(a), y(b), z(c) {}
    /* a, k times as long */
    V4(const V4 &a, float k) : x(a.x * k), y(a.y * k), z(a.z * k) {}
    V4 operator+(const V4 &b) const { return V4(x + b.x, y + b.y, z + b.z); }
};
struct Body {
    char p0[0x40];
    V4 dir;
    char p50[0xbc - 0x50];
    float nearest;
    char pc0[4];
    float lowest;
    char pc8[0xe0 - 0xc8];
    float slope;
};
struct Camera {
    char p0[0xc];
    float height;
    char p10[0x30 - 0x10];
    Body *body;
    char p34[0x6c - 0x34];
    V4 target;
};
/* looks at a point in front of the body, farther ahead the higher the camera stands */
extern "C" void Probe_UpdateLookPoint(Camera *o, const V4 *p) {
    float height = o->height;
    float reach = o->body->slope * (height - o->body->lowest) + o->body->nearest;
    o->target = V4(o->body->dir, reach) + *p;
    o->target.y = height + p->y;
}

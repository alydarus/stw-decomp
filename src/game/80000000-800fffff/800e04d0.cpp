/* 800e04d0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800e04d0 */
//CPP
#include "match/ctx.h"

typedef unsigned int u32;
struct V4 {
    float x, y, z, w;
    V4() { x = 0.0f; y = 0.0f; z = 0.0f; }
};
struct M { float m[16]; };
struct E { char p[0x100]; };
struct O { E e[17]; };
struct G { char p[0x1c]; float x1c, x20, x24, x28; };
extern "C" G D_803849c8;
extern "C" M D_80384868;
extern "C" void fn_800e1370(E *);
extern "C" void fn_800e0644(O *);
extern "C" void fn_800e147c(E *);
extern "C" void FUN_800e1d28(M *);
extern "C" void fn_800e08f4(E *, M *, float);
static inline float dist(V4 *p, float x, float y, float z) {
    float dz;
    float dy;
    float dx;
    dx = p->x - x;
    dy = p->y - y;
    dz = p->z - z;
    return dx * dx + dy * dy + dz * dz;
}
extern "C" void fn_800e04d0(O *o);
void fn_800e04d0(O *o) {
    static V4 pos;
    u32 i;
    float d;
    float e;
    float gx;
    float gy;
    float gz;
    float gw;
    M m;
    for (i = 0; i < 0x11; i++) fn_800e1370(&o->e[i]);
    fn_800e0644(o);
    for (i = 0; i < 0x11; i++) fn_800e147c(&o->e[i]);
    gx = D_803849c8.x1c;
    gy = D_803849c8.x20;
    gz = D_803849c8.x24;
    gw = D_803849c8.x28;
    e = dist(&pos, gx, gy, gz);
    d = e;
    if (e > 1.0f) d = 1.0f;
    pos.x = gx;
    pos.y = gy;
    pos.z = gz;
    pos.w = gw;
    m = D_80384868;
    FUN_800e1d28(&m);
    for (i = 0; i < 0x11; i++) fn_800e08f4(&o->e[i], &m, d);
}

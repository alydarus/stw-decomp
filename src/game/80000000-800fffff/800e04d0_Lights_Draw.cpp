/* 800e04d0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Lights_Draw */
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
extern "C" void Light_TestFrustum(E *);
extern "C" void Lights_TestNextOcclusion(O *);
extern "C" void Light_UpdateFade(E *);
extern "C" void M44_InvertAffine(M *);
extern "C" void Light_Draw(E *, M *, float);
static inline float dist(V4 *p, float x, float y, float z) {
    float dz;
    float dy;
    float dx;
    dx = p->x - x;
    dy = p->y - y;
    dz = p->z - z;
    return dx * dx + dy * dy + dz * dz;
}
extern "C" void Lights_Draw(O *o);
void Lights_Draw(O *o) {
    static V4 pos;
    u32 i;
    float d;
    float e;
    float gx;
    float gy;
    float gz;
    float gw;
    M m;
    for (i = 0; i < 0x11; i++) Light_TestFrustum(&o->e[i]);
    Lights_TestNextOcclusion(o);
    for (i = 0; i < 0x11; i++) Light_UpdateFade(&o->e[i]);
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
    M44_InvertAffine(&m);
    for (i = 0; i < 0x11; i++) Light_Draw(&o->e[i], &m, d);
}

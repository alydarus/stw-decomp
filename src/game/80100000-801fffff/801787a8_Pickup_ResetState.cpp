/* 801787a8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Pickup_ResetState */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef unsigned int u32;
struct V4 { float x, y, z, w; };
extern "C" float sda_m7528;
struct V3 { float x, y, z; V3(float a, float b, float c) : x(a), y(b), z(c) {} V3 m() const { float k = sda_m7528; return V3(x * k, y * k, z * k); } };
struct O {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23();
    virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29();
    virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34();
    virtual void init();
    short x4; char p6[0x14 - 6]; u8 x14; char p15[3];
    int type; float f[8]; int x3c; u8 x40; char p41[3]; int x44; int x48; u8 x4c; u8 x4d; char p4e[2];
    int x50; void *x54; int x58; int x5c; int x60; char p64[0xb0 - 0x64]; u8 xb0; u8 xb1; u8 xb2; char pb3[1]; V4 c[3];
    V4 e[3]; float x114[3];
};
extern "C" float sda_m7528;
static inline void set4(V4 *t, float x, float y, float z, float w) { t->x = x; t->y = y; t->z = z; t->w = w; }
extern "C" float Rng_float(void *);
extern "C" int sda_m6630;
static inline float rnd() { return Rng_float(&sda_m6630); }
extern "C" const float sda2_m5814;
extern "C" void Pickup_stop_effects(O *);
extern "C" void Pickup_ResetState(O *o) {
    float w;
    u32 i;
    o->xb2 = 0;
    o->x14 = 0;
    o->x50 = 0;
    Pickup_stop_effects(o);
    for (i = 0; i < 3; i ++) {
        o->x114[i] = sda2_m5814;
        o->c[i] = *(V4 *)o->f;
        float z = rnd();
        float y = rnd();
        float x = rnd();
        V3 p = V3(x, y, z).m();
        set4((V4 *)((char *)o->e + i * 16), p.x, p.y, p.z, w); /* ORIGINAL READS UNSET VALUE: w is never set; the DOL stores the never-written saved f28 to e[i].w (fix for PC port) */
    }
}

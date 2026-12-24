/* 8001ad3c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__18Act4f_CircleTargetFP3EntiPC2V4ff */
/* Field names: anim_id (character_generated.h). */
//CPP
#include "match/ctx.h"

/* activity ctor. The base flag bits are set in the constructor initialiser list: that is what gives the DOL's
   lhz/rlwimi/sth chain (a store in a ctor body gives lbz/stb). */

typedef unsigned char u8;
typedef unsigned short u16;
typedef struct { u8 a0 : 1; u8 a1 : 1; u8 a2 : 1; u8 a3 : 1; u8 a4 : 1; u8 a5 : 1; u8 a6 : 1; u8 a7 : 1; } F8;
typedef struct { float x, y, z, w; } V4;
typedef struct {
    char p[0x1ac];
    int anim_id;
    char p1b0[0x2e4 - 0x1b0];
    V4 v2e4;
    char p2f4[0x308 - 0x2f4];
    F8 f308;
    char p309[3];
    F8 f30c;
} Ent;
struct Root {
    u16 f0 : 1, f1 : 1, f2 : 1, f3 : 1, f4 : 1, f5 : 1, f6 : 4, f10 : 1, f11 : 1, f12 : 4;
    Ent *x4;
    int x8;
    virtual void d0();
    Root(Ent *e, int id) : f2(0), f3(0), f4(1), f5(0), f11(0), x4(e), x8(id) {}
};
struct Act4f_CircleTarget : Root {
    char p10[0x10];
    int x20;
    float x24;
    float x28;
    char p2c[4];
    float x30;
    char p34[0x44 - 0x34];
    u8 b44;
    char p45[3];
    int x48;
    float x4c;
    Act4f_CircleTarget(Ent *e, int x, const V4 *v, float x24Value, float x28Value);
    virtual void d0();
};
extern char D_80311958[];
extern char D_80311818[];
extern float sda2_m7e40, sda2_m7eb8;
static inline u8 isK(Ent *e) { return (unsigned)(e->anim_id - 3) <= 1; }
static inline void s48(int *p) { p[0] = 0; ((float *)p)[1] = 0.0f; }
static inline void setup(Act4f_CircleTarget *o, Ent *e, int x, const V4 *v, float x24Value, float x28Value, int z, int one) {
    e->f30c.a4 = one;
    e->f30c.a7 = one;
    o->f1 = one;
    o->f2 = z;
    o->x20 = x;
    o->x28 = x28Value;
    o->x30 = 10000.0f;
    e->v2e4.x = v->x;
    e->v2e4.y = v->y;
    e->v2e4.z = v->z;
    e->v2e4.w = v->w;
    e->f308.a2 = one;
    o->x24 = x24Value;
    {
        u8 b = one;
        if (!isK(e)) b = z;
        o->b44 = b;
    }
    s48(&o->x48);
}
Act4f_CircleTarget::Act4f_CircleTarget(Ent *e, int x, const V4 *v, float x24Value, float x28Value) : Root(e, 0x4f) {
    setup(this, e, x, v, x24Value, x28Value, 0, 1);
}

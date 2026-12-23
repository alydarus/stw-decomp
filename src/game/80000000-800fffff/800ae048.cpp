/* 800ae048 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__1DFP1AP1AUc */
//CPP
#include "match/ctx.h"

/* activity ctor. The base flag bits are set in the constructor initialiser list: that is what gives the DOL's
   lhz/rlwimi/sth chain (a store in a ctor body gives lbz/stb). */
typedef unsigned char u8;
typedef unsigned short u16;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
typedef struct K { char p[8]; float x8; } K;
typedef struct T { char p[0xc]; K *k[1]; } T;
typedef struct Mx { char p[8]; float x8; char pc[0xc]; float x18; char p1c[0xc]; float x28; } Mx;
struct Bm { char p[0x77]; u8 h : 2, f : 2, l : 4; };
typedef struct Character {
    char p[0x14];
    float x14;
    char p18[4];
    float x1c;
    char p20[0xc4 - 0x20];
    int xc4;
    char pc8[0xe0 - 0xc8];
    char xe0[0x188 - 0xe0];
    T *x188;
    struct Mx *x18c;
    char p190[0x194 - 0x190];
    int x194;
    float x198;
    float x19c;
    float x1a0;
    float x1a4;
    int x1a8;
    int x1ac;
    struct F8 f1b0;
    char p1b1[0x224 - 0x1b1];
    float x224;
    char p228[0x234 - 0x228];
    struct F8 f234;
    char p235;
    struct F8 f236;
    char p237[0x308 - 0x237];
    struct F8 f308;
    char p309[0x30c - 0x309];
    struct F8 f30c;
    char p30d[3];
    struct Bm *x310;
} Character;
typedef struct O { u16 h; char p2[2]; Character *x4; int x8; void *xc; } O;
typedef struct OB { struct F8 b; } OB;
typedef struct V3 { float x, y, z; } V3;
struct V3c { float x, y, z; V3c(float a, float b, float c) : x(a), y(b), z(c) {} };
extern char D_80311958[], D_8031c1b8[], D_8031c17c[];
struct Root {
    u16 f0 : 1, f1 : 1, f2 : 1, f3 : 1, f4 : 1, f5 : 1, f6 : 4, f10 : 1, f11 : 1, f12 : 4;
    Character *x4; int x8;
    virtual ~Root();
    Root(Character *a, int id) : f2(0), f3(0), f4(1), f5(0), f11(0), x4(a), x8(id) {}
};
struct Base_8031c1b8 : Root {
    Base_8031c1b8(Character *a) : Root(a, 0x40) {
        a->f30c.a0 = 1;
        a->f308.a2 = 0;
    }
    virtual ~Base_8031c1b8();
};
struct D_8031c17c : Base_8031c1b8 { D_8031c17c(Character *a, Character *other, u8 flag); virtual ~D_8031c17c(); };
extern "C" void fn_8007b3ec(void *);
extern "C" void FUN_800abb38(void *, void *);
static inline void play(Character *a, int s, float t, float r, u8 loop) {
    if (a->f1b0.a0) fn_8007b3ec(a->xe0);
    a->x1ac = s;
    a->x198 = t;
    a->x19c = r;
    a->x194 = (int)(a->x198 / 0.05f);
    a->f1b0.a0 = loop;
    if (loop) {
        a->x1a0 = a->x198;
        a->x1a8 = a->x194 + 2;
        {
            float d = 0.05f * (float)a->x1a8;
            a->x1a4 = d - a->x1a0;
        }
    }
    FUN_800abb38(a->xe0, a->xe0);
}
extern "C" void fn_8004b000(Character *, Character *);
extern "C" void SetMoveGoal__8ActivityFRC4Vec4(O *, V3 *);
extern "C" void fn_800404ac(Character *);
extern "C" float Rng_float(void *);
extern int sda_m6630;
extern float sda_m7528;
/* the original reads the byte again for the clear (second lbz 0x234 at 0x800ae1c0): const-pointer accessor */
static inline u8 flag234(const Character *a) { return a->f234.a0; }
static inline u8 up(Mx *m) {
    u8 c;
    float dd[4];
    V3c *v = (V3c *)dd;
    *v = V3c(m->x8, m->x18, m->x28);
    if (v->y > 0.0f) c = 1;
    else c = 0;
    return c;
}
D_8031c17c::D_8031c17c(Character *a, Character *other, u8 flag) : Base_8031c1b8(a) {
    u8 c;
    int s;
    if (a->xc4 == 0x15) fn_8004b000(a, other);
    f1 = 0;
    if (flag) {
        if (a->x310->f) c = 0;
        else c = Rng_float(&sda_m6630) < 0.5f;
    } else {
        c = up(a->x18c);
    }
    s = 0xb5;
    if (c) s = 0xb4;
    if (flag) {
        if (flag234(a)) {
            a->f234.a0 = 0;
            {
                V3c p(a->x14, a->x224, a->x1c);
                SetMoveGoal__8ActivityFRC4Vec4((O *)this, (V3 *)&p);
            }
        }
        play(a, s, a->x188->k[s]->x8 - sda_m7528 - 0.001f, 1.0f, 0);
    } else {
        play(a, s, 0.0f, 1.0f, 1);
    }
    if (other && other->xc4 == 0) fn_800404ac(other);
    a->f236.a2 = 0;
    a->f236.a0 = 1;
}

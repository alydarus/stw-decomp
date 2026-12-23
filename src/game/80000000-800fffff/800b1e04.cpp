/* 800b1e04 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__1DFP1A */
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
typedef struct Character {
    char p[0xc4];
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
    char p1b1[0x234 - 0x1b1];
    struct F8 f234;
    char p235[0x30c - 0x235];
    struct F8 f30c;
} Character;
typedef struct V3 { float x, y, z; } V3;
struct V3c { float x, y, z; V3c(float a, float b, float c) : x(a), y(b), z(c) {} };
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
struct Activity {
    u16 f0 : 1, f1 : 1, f2 : 1, f3 : 1, f4 : 1, f5 : 1, f6 : 4, f10 : 1, f11 : 1, f12 : 4;
    Character *x4;
    int x8;
    virtual void v0();
    Activity(Character *o, int i) : f2(0), f3(0), f4(1), f5(0), f11(0), x4(o), x8(i) {}
};
struct D_8031c118 : Activity { D_8031c118(Character *a); virtual void v0(); };
D_8031c118::D_8031c118(Character *a) : Activity(a, 0x4a) {
    u8 t;
    a->f30c.a6 = 1;
    a->f234.a1 = 1;
    f2 = 0;
    f1 = 0;
    f4 = 0;
    t = 0;
    switch (a->x1ac) {
    case 0x72: case 0x73:
    case 0x9f: case 0xa0: case 0xa1:
    case 0xa6: case 0xa7: case 0xa8:
    case 0xae: case 0xaf: case 0xb0: case 0xb1: case 0xb2: case 0xb3: case 0xb4: case 0xb5: case 0xb6: case 0xb7: case 0xb8: case 0xb9: case 0xba: case 0xbb: case 0xbc: case 0xbd: case 0xbe: case 0xbf: case 0xc0: case 0xc1: case 0xc2: case 0xc3:
        t = 1;
        break;
    }
    if (!t) {
        Mx *m = a->x18c;
        int s;
        float dd[4];
        V3c *v = (V3c *)dd;
        *v = V3c(m->x8, m->x18, m->x28);
        s = (v->y > 0.0f) ? 0xb4 : 0xb5;
        play(a, s, a->x188->k[s]->x8 - 0.001f, 0.0f, 0);
    }
    a->f234.a1 = 1;
}
void use_d(Character *a) { new D_8031c118(a); }

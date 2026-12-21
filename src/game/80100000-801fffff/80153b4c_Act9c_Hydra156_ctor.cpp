/* Act9c_Hydra156_ctor @ 80153b4c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* constructor of the activity whose vtable is 0x803239fc; it stores the activity id 0x9c at +8. Its caller 0x8014ebb8 takes the slot from 0x8001e6fc.
   Hydra: hydra2.cpp (text at 0x80323858) holds the head table 0x80155e18 these activities use. */
//CPP
#include "match/ctx.h"

/* activity ctor. The base flag bits are set in the constructor initialiser list: that is what gives the DOL's
   lhz/rlwimi/sth chain (a store in a ctor body gives lbz/stb). */
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
typedef struct V4 { float x, y, z, w; } V4;
typedef struct Character { char p0[0x24]; float x24; float x28; float x2c; float x30; char p34[0xac]; char xe0[4]; char pe4[0xb0]; int x194; float x198; float x19c; char p1a0[0xc]; int x1ac; struct F8 x1b0; char p1b1[0x82]; struct F8 x233; struct F8 x234; char p235[0x1]; struct F8 x236; char p237[0x9]; u8 x240; char p241[0xc7]; struct F8 x308; char p309[0x3]; struct F8 x30c; } Character;
typedef struct M { char p0[0x14c]; V4 x14c[8]; char p1cc[0x120]; Character *x2ec[8]; } M;
extern "C" char D_803af484[];
extern "C" int sda_m6630;
extern "C" int fn_80206120(int *, int);
extern "C" float fn_80206100(int *);
extern "C" void fn_8007b3ec(void *);
extern "C" void fn_800abb38(void *, void *);
extern "C" M *fn_80155e18(void);
struct Activity {
    u16 f0 : 1, f1 : 1, f2 : 1, f3 : 1, f4 : 1, f5 : 1, f6 : 4, f10 : 1, f11 : 1, f12 : 4;
    Character *x4;
    int x8;
    virtual void v0();
    Activity(Character *o, int i) : f2(0), f3(0), f4(1), f5(0), f11(0), x4(o), x8(i) {}
};
struct Act9c_Hydra156;
extern "C" void fn_8001e704(Act9c_Hydra156 *, V4 *);
extern "C" void fn_80204340(void *, int, Character *);
static inline s8 find(Character *p) {
    s8 i;
    M *m = fn_80155e18();
    for (i = 0; i <= 7; i++) {
        if (m->x2ec[i] == p) return i;
    }
    return 0;
}
struct Act9c_Hydra156 : Activity { Act9c_Hydra156(Character *p); virtual void v0(); };
Act9c_Hydra156::Act9c_Hydra156(Character *p) : Activity(p, 0x9c) {
    int st;
    float a;
    float s;
    float u;
    s8 i;
    M *m;
    p->x30c.a0 = 1;
    p->x308.a2 = 0;
    f2 = 0;
    f1 = 0;
    p->x236.a2 = 0;
    p->x234.a0 = 1;
    p->x240 = 0;
    p->x236.a6 = 1;
    p->x233.a6 = 1;
    p->x233.a7 = 0;
    p->x233.a2 = 1;
    st = fn_80206120(&sda_m6630, 2) + 0x7a;
    a = 0.2f * fn_80206100(&sda_m6630);
    s = 0.2f * fn_80206100(&sda_m6630) - a;
    if (p->x1b0.a0) fn_8007b3ec(p->xe0);
    p->x1ac = st;
    p->x198 = 0.0f;
    p->x19c = 1.0f + s;
    p->x194 = p->x198 / 0.05f;
    p->x1b0.a0 = 0;
    fn_800abb38(p->xe0, p->xe0);
    {
        V4 v;
        i = find(p);
        m = fn_80155e18();
        v.x = m->x14c[(u8)i].x;
        v.y = m->x14c[(u8)i].y;
        v.z = m->x14c[(u8)i].z;
        v.w = m->x14c[(u8)i].w;
        fn_8001e704(this, &v);
    }
    fn_80204340(D_803af484, 0x76, p);
    p->x24 = 0.0f;
    p->x28 = 0.0f;
    p->x2c = 0.0f;
    p->x30 = u;
}
void use_d(Character *p) { new Act9c_Hydra156(p); }

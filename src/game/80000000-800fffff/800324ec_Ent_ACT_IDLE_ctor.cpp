/* Ent_ACT_IDLE_ctor @ 800324ec  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP - alydarus (AI-generated); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* The call at 80269bfc passes two floats, the word at +0x74 and the test for +0x70 == 0 (bool). */
/* Class: the loader switch of 80067ad0 sends entity type 10 to 80269b8c, which builds this class (vtable
   803138c4); the Xbox build names type 10 ET_ACT_IDLE. */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef signed char s8;
static inline int rnd(float v) { return v >= 0.0f ? (int)(0.5f + v) : (int)(v - 0.5f); }
extern "C" double cos(double);
extern "C" double sin(double);
#define D4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
struct EntityBase {
    D4(v0) D4(v1) D4(v2) D4(v3) D4(v4) D4(v5) D4(v6) D4(v7)
    virtual void w0(); virtual void w1(); virtual void w2();
    virtual void f94();
    EntityBase() {}
};
struct EntityInterface : EntityBase {
    short x4, x6; int x8, xc; short x10;
    u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1;
    EntityInterface() { x4 = 0; x6 = 0; x8 = 0; xc = 0; x10 = 0; a0 = 1; a1 = 1; }
    virtual ~EntityInterface();
};
struct C : EntityInterface {
    int x14; int x18;
    u8 c0 : 1, c1 : 1, c2 : 1, c3 : 1, c4 : 1, c5 : 1, c6 : 1, c7 : 1;
    C(int t) { x18 = t; c0 = 1; c2 = 0; }
    virtual ~C();
};
struct CharacterOrder : C {
    int x20, x24, x28; int x2c[6]; short x44[6]; int x50;
    CharacterOrder(int t) : C(t) {
        s8 i;
        x20 = 0; x24 = 0; x28 = 0; x14 = 0; x50 = 0;
        for (i = 0; i < 6; i++) { x2c[i] = 1; x44[i] = 0; }
    }
    virtual ~CharacterOrder();
};
struct Ent_ACT_IDLE : CharacterOrder {
    float x54; char p58[4]; int x5c; u8 x60; char p61[3]; float x64, x68, x6c; char p70[4]; u8 x74; u8 x75; u8 x76;
    Ent_ACT_IDLE(float r, float ang, int a, bool c);
    virtual ~Ent_ACT_IDLE();
};
Ent_ACT_IDLE::Ent_ACT_IDLE(float r, float ang, int a, bool c) : CharacterOrder(0xc) {
    x54 = r;
    x74 = c;
    x76 = 0;
    x64 = 0.0f;
    x68 = 0.0f;
    x6c = 20.0f;
    if (ang > 9999.0f) {
        x60 = 0;
    } else {
        float x, t, s, cs, q;
        int n;
        x60 = 1;
        n = rnd(ang / 6.2831855f);
        t = ang - 6.2831855f * (float)n;
        x = x64;
        s = cos(t);
        cs = sin(t);
        x64 = x64 * s + x6c * cs;
        x6c = x * -cs + x6c * s;
    }
    x5c = a;
    f94();
}

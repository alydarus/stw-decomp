/* 800d1bfc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func f__1XFP2V3; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 800d1374 uses Palette.ink and the same font face. Both 80077eb8 return values are released in 800d1dec. */
/* GC 800d1cbc..800d1cd4 and 800d1db0..800d1dd0 store only x, y and z before each text call, leaving w unwritten. */
#include "match/ctx.h"

typedef unsigned int u32;
struct V3 {
    float x, y, z;
    V3() {}
    V3(float a, float b, float c) { x = a; y = b; z = c; }
    V3(const V3 &o) { x = o.x; y = o.y; z = o.z; }
    void set(float a, float b, float c) { x = a; y = b; z = c; }
};
struct V4 {
    float x, y, z, w;
    V4(const V3 &o) { x = o.x; y = o.y; z = o.z; }
};
struct S2 { int a; int b; };
struct G { char p[0xc]; void *face; };
struct Palette { char p0[0x3ee0]; u32 ink; };
extern "C" {
extern Palette D_8035b330;
extern G D_80361bf8;
extern int fn_802c3318(float);
extern int fn_80077eb8(void *, char *, V4 *, S2 *, u32 *, int, int, float, float);
}
struct X {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual u32 v8();
    virtual u32 v9();
    V3 pos;
    void *x10;
    void *x14;
    char *firstText;
    int firstHandle;
    char *secondText;
    int secondHandle;
    void f(V3 *p);
};
void X::f(V3 *p) {
    u32 w;
    pos.set(p->x, p->y, p->z);
    pos.y += 8.0f;
    S2 s = {0, 100};
    s.a = fn_802c3318(0.8f * (float)v8());
    w = D_8035b330.ink;
    {
        V4 q(pos);
        firstHandle = fn_80077eb8(D_80361bf8.face, firstText, &q, &s, &w, 1, 0, 16.0f, 0.0f);
    }
    pos.x += 0.8f * (float)v8();
    pos.y += (float)((v9() - 0x10) >> 1);
    s.a = fn_802c3318(0.2f * (float)v8());
    {
        V4 q(pos);
        secondHandle = fn_80077eb8(D_80361bf8.face, secondText, &q, &s, &w, 0, 0, 16.0f, 0.0f);
    }
}

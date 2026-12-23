/* Ent_ACT_USE_Think @ 80032ef8  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP - alydarus (AI-generated); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Class: the loader switch of 80067ad0 sends entity type 22 to 8026a618, which builds this class (vtable
   80313778); the Xbox build names type 22 ET_ACT_USE. Think: slot +0x120, the only activity call of 80043dc8,
   whose text is "CHARACTER::think.  Activity has no owning character". */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
struct V4 { float x, y, z, w; };
struct W { virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35(); virtual V4 *v98(); virtual void e0(); virtual void e1(); virtual void e2(); virtual void e3(); virtual void vac(); };
struct A { char p[0x239]; F8 f239; char p23a[0x24c - 0x23a]; F8 f24c; char p24d[0x2d0 - 0x24d]; unsigned x2d0; int x2d4; char x2d8[0x53c - 0x2d8]; void *x53c; char p540[0x554 - 0x540]; int x554; };
struct O { char p[0x1c]; F8 f1c; char p1d[3]; A *x20; char p24[0x50 - 0x24]; unsigned x50; int x54; W *x58; char p5c; u8 x5d; };
extern "C" u8 fn_800edea0(void *, V4 *, int);
extern "C" void fn_800498c0(A *, W *, int);
extern "C" u8 f__1AFi(A *, int);
extern "C" void Entity_trigger_self(O *);
extern "C" void fn_800440ec(A *, int, int);
extern "C" void fn_800498e8(A *);
static inline u8 chk(A *a) {
    u8 r = 0;
    if (a->f24c.a2 || a->f24c.a1) r = 1;
    return r;
}
extern "C" void Ent_ACT_USE_Think(O *o);
void Ent_ACT_USE_Think(O *o) {
    V4 t;
    V4 *p;
    A *a;
    if (o->x5d == 0) {
        if (chk(o->x20)) o->x5d = 1;
        else return;
    }
    p = o->x58->v98();
    t.x = p->x;
    t.y = p->y;
    t.z = p->z;
    t.w = p->w;
    o->x58->vac();
    if (!fn_800edea0(o->x20->x2d8, &t, 0x10)) return;
    if (!o->x20->f24c.a1) return;
    if (o->x20->x2d0 == 0) fn_800498c0(o->x20, o->x58, 0);
    if (!f__1AFi(o->x20, 1)) {
        o->f1c.a1 = 0;
        a = o->x20;
        if (o->x50 != 0) a->f239.a3 = 1;
        Entity_trigger_self(o);
        if (!o->f1c.a1 && a->x53c == o) fn_800440ec(a, a->x554, 1);
    }
    fn_800498e8(o->x20);
}

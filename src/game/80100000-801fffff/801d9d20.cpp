/* 801d9d20 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801d9d20 */
//CPP
#include "match/ctx.h"

typedef struct { float x, y, z, w; } V4;
struct Mgr { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual V4 *get(); };
typedef struct { char p0[0x10c]; void *x10c; } AI;
typedef struct { char p0[0x14]; float x14, x18, x1c, x20; char p24[0x2d8 - 0x24]; int x2d8; int x2dc; char p2e0[0x548 - 0x2e0]; AI *x548; } Ent;
struct A0 { char p0[0x20]; Ent *x20; char p24[0x54 - 0x24]; };
struct Sub { int s0; };
struct O : A0, Sub { void *x58; char p5c[0x64 - 0x5c]; void *x64; char p68[4]; float x6c, x70, x74, x78; int x7c; void *x80; };
extern "C" {
extern char D_8035b330[];
extern void *fn_8006a218(void *, void *);
extern void fn_801d3c24(void *, Ent *, Sub *);
extern void fn_8012bebc(void *, int, int, float);
}
extern "C" void fn_801d9d20(O *o) {
    if (o->x58) {
        if (o->x80 == 0) o->x80 = fn_8006a218(D_8035b330, o->x58);
        fn_801d3c24(o->x80, o->x20, o);
    }
    if (o->x64) {
        Mgr *m = (Mgr *)fn_8006a218(D_8035b330, o->x64);
        V4 *v = m->get();
        o->x6c = v->x;
        o->x70 = v->y;
        o->x74 = v->z;
        o->x78 = v->w;
    } else {
        Ent *e = o->x20;
        o->x6c = e->x14;
        o->x70 = e->x18;
        o->x74 = e->x1c;
        o->x78 = e->x20;
    }
    o->x7c = 0;
    if (o->x20 && o->x20->x548 && o->x20->x548->x10c) fn_8012bebc(o->x20->x548->x10c, o->x7c, 0, 0.0f);
    {
        Ent *e = o->x20;
        e->x2d8 = 0xd3;
        e->x2dc = 0;
    }
}

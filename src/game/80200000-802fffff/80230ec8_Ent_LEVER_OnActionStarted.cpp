/* 80230ec8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func OnActionStarted__9Ent_LEVERFv */
/* ORIGINAL READS UNSET VALUE: f31 at 80230f60: nothing in the function sets it before the read (a fourth component left out). */
//CPP
#include "match/ctx.h"

struct V4 { float x, y, z, w; };
/* M: 3x4 matrix, the last column is the position; E: table entry as in 8022803c. Field names are address names. */
struct M { float m[3][4]; };
struct C { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(V4 *, int); };
struct E { char pad0[8]; C *obj; u8 vc; char padd[0x14 - 0xd]; M *matrix; char pad18[0x54 - 0x18]; u8 v54; u8 v55; char pad56[0x64 - 0x56]; float v64; char pad68[0xc]; float v74; char pad78[0xc]; float v84; char pad88[0x98 - 0x88]; u8 v98; char pad99[0xa4 - 0x99]; };
struct O { char pad0[0x78]; int index; u8 v7c; u8 v7d; char pad7e[0x88 - 0x7e]; u8 v88; };
extern "C" E *D_8038d280[4];
extern "C" void RigidBody_Reset(E *);
extern "C" void fn_8015f5b0(C **);
static inline void set4(V4 &t, float x, float y, float z, float w) { t.x = x; t.y = y; t.z = z; t.w = w; }
extern "C" void OnActionStarted__9Ent_LEVERFv(O *o) {
    E *e;
    if (o->v88 != 0) return;
    e = &D_8038d280[0][o->index];
    RigidBody_Reset(e);
    e->v54 = 1;
    e->v55 = 1;
    fn_8015f5b0(&e->obj);
    e->vc = 1;
    if (e->obj != 0) {
        V4 t;
        float w;
        if (e->v98 == 0) {
            M *m = e->matrix;
            set4(t, m->m[0][3], m->m[1][3], m->m[2][3], w);
        } else {
            set4(t, e->v64, e->v74, e->v84, w);
        }
        e->obj->v3(&t, 0);
    }
    o->v7c = 0;
    o->v7d = 1;
}

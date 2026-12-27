/* 8023019c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func OnActionImpact__12Ent_KICKABLEFv */
/* ORIGINAL READS UNSET VALUE: f31 at 80230230: nothing in the function sets it before the read (a fourth component left out). */
//CPP
#include "match/ctx.h"


struct V4 { float x, y, z, w; };
struct Q { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(V4 *, int); };
/* table entry as in 8022803c; field names are address names */
struct E { char pad0[8]; Q *obj; u8 vc; char padd[7]; float *matrix; char pad18[0x3c]; u8 v54; u8 v55; char pad56[0xe]; float v64; char pad68[0xc]; float v74; char pad78[0xc]; float v84; char pad88[0x10]; u8 v98; char pad99[0xa4 - 0x99]; };
struct T { E *tab; int pad[4]; };
struct O { char pad0[0xb4]; int index; };
extern "C" T D_8038d280;
extern "C" void RigidBody_Reset(E *);
extern "C" void SoundHook_OnObjectSound_stub(Q **);
extern "C" void Ent_KICKABLE_SetState(O *, int);
extern "C" void OnActionImpact__12Ent_KICKABLEFv(O *o) {
    E *e;
    Ent_KICKABLE_SetState(o, 1);
    e = &D_8038d280.tab[o->index];
    float w;
    RigidBody_Reset(e);
    e->v54 = 1;
    e->v55 = 1;
    SoundHook_OnObjectSound_stub(&e->obj);
    e->vc = 1;
    if (e->obj) {
        V4 t;
        if (e->v98 == 0) {
            const float *m = e->matrix;
            float x, y, z; z = m[11]; y = m[7]; x = m[3];
            t.x = x;
            t.y = y;
            t.z = z;
            t.w = w;
        } else {
            const E *c = e;
            float x, y, z; z = c->v84; y = c->v74; x = c->v64;
            t.x = x;
            t.y = y;
            t.z = z;
            t.w = w;
        }
        e->obj->v3(&t, 0);
    }
}

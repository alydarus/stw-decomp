/* 80285488 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80285488 */
//CPP
#include "match/ctx.h"

struct E { char pad[0x33]; u8 b33; char pad2[4]; f32 v38; };
struct TB { char pad[0xc]; E *a[1]; };
struct O { char pad[0x14]; char x14[0xac]; void *xc0; char padc4[0x188 - 0xc4]; TB *tab; char *x18c; char pad2[0x198 - 0x190]; f32 animTime; char pad3[0x1ac - 0x19c]; int state; };
struct T { unsigned short a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, f:4; unsigned short pad; O *o; char pad8[8]; f32 v10; char pad14[4]; s8 b18; };
struct V4 { f32 x, y, z, w; };
struct C3 { u8 r, g, b; };
struct TM { f32 a, dt, pad[2]; };
extern TM D_80360434;
struct Sub { void upd(V4 *, C3 *, f32, f32); void kill(int); char d[0xec]; };
struct SE { char pad[0x14]; Sub x14; };
extern SE D_8038d9e0[];
extern char D_803af484[];
struct B { char pad[0x54]; f32 v54; u8 b58; };
extern B D_804550c8;
extern "C" {
void fn_80159b1c(int, void *);
void fn_8020468c(void *, int, void *);
void fn_802856d4(T *, V4 *);
s8 fn_800e0354(void *, V4 *, C3 *, int, int, f32, f32);
void fn_801edaac(void *, int);
void fn_800e11c0(f32, f32, void *, V4 *, C3 *);
void fn_802849ec(B *, V4 *, V4 *);
void fn_800e0794(void *, int);
void fn_801edb70(void *);
}
extern "C" void fn_80285488(T *t) {
    C3 c = {0x80, 0x80, 0x80};
    E *e = t->o->tab->a[t->o->state];
    switch ((int)t->f) {
    case 2: case 3: break;
    case 0:
        if (t->o->animTime >= e->v38) {
            V4 v;
            fn_80159b1c(0x78, t->o->x14);
            fn_8020468c(D_803af484, 0x1d, t->o->x14);
            t->v10 = 0.0f;
            fn_802856d4(t, &v);
            t->b18 = fn_800e0354((void *)D_8038d9e0, &v, &c, 0, 0, 2.0f, 8.0f * t->v10);
            fn_801edaac(t->o->xc0, 100);
            t->f = 1;
        }
        break;
    case 1: {
        V4 v;
        V4 w;
        t->v10 = t->v10 + D_80360434.dt;
        fn_802856d4(t, &v);
        if (t->b18 != -1) ((Sub *)((int)&D_8038d9e0[0].x14 + (t->b18 << 8)))->upd(&v, &c, 10.0f, 8.0f * t->v10);
        w.x = v.x;
        w.y = v.y;
        w.z = v.z;
        w.w = v.w;
        w.y = 80.0f * t->v10 + w.y;
        fn_802849ec(&D_804550c8, &v, &w);
        if (t->o->animTime >= 0.05f * e->b33) {
            t->f = 3;
            if (t->b18 != -1) {
                fn_800e0794(&D_8038d9e0[0].x14, (u8)t->b18);
                t->b18 = -1;
            }
            D_804550c8.v54 = 0.0f;
            D_804550c8.b58 = 0;
            fn_801edb70(t->o->xc0);
        }
        break;
    }
    }
}


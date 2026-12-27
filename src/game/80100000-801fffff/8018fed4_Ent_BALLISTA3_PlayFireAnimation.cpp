/* 8018fed4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_BALLISTA3_PlayFireAnimation */
/* ORIGINAL READS UNSET VALUE: f31 at 8018ff88: nothing in the function sets it before the read (a fourth component left out). */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct V4 { float x, y, z, w; };
struct W { virtual void s0(); virtual void s1(); virtual void s2(); virtual void f(V4 *, int); };
struct M { char p0[0xc]; float tx; char p10[0xc]; float ty; char p20[0xc]; float tz; };
struct E { char p0[8]; W *x8; u8 xc; char pd[7]; M *matrices; char p18[0x3c]; u8 visible; u8 moving; char p56[0xe]; float matrix_tx; char p68[0xc]; float matrix_ty; char p78[0xc]; float matrix_tz; char p88[0x10]; u8 has_matrix; char p99[0xa4 - 0x99]; };
struct O { char p0[0xe8]; u8 has_fire_body; char pe9[0xb]; u8 has_flipbook; char pf5[3]; int flipbook; char pfc[0x1b4 - 0xfc]; int fire_body; };
struct G { char p0[0x170]; char *x170; };
extern E *D_8038d280[];
extern G D_80359ce0;
extern "C" void RigidBody_Reset(E *);
extern "C" void SoundHook_OnObjectSound_stub(W **);
extern "C" void Flipbook_PlayOnce(char *, int);
static inline void set4(V4 &t, float x, float y, float z, float w) {
    t.x = x;
    t.y = y;
    t.z = z;
    t.w = w;
}
extern "C" void Ent_BALLISTA3_PlayFireAnimation(O *o) {
    float w;
    if (o->has_fire_body) {
        E *e;
        RigidBody_Reset(&D_8038d280[0][o->fire_body]);
        e = &D_8038d280[0][o->fire_body];
        RigidBody_Reset(e);
        e->visible = 1;
        e->moving = 1;
        SoundHook_OnObjectSound_stub(&e->x8);
        e->xc = 1;
        if (e->x8) {
            V4 v;
            if (e->has_matrix == 0) {
                M *m = e->matrices;
                set4(v, m->tx, m->ty, m->tz, w);
            } else {
                set4(v, e->matrix_tx, e->matrix_ty, e->matrix_tz, w);
            }
            e->x8->f(&v, 0);
        }
    }
    if (o->has_flipbook) Flipbook_PlayOnce(D_80359ce0.x170 + o->flipbook * 0x68, 0);
}

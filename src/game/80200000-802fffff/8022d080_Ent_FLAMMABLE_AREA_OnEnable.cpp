/* 8022d080 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_FLAMMABLE_AREA_OnEnable */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct V4 { float x, y, z, w; };
struct W { virtual void s0(); virtual void s1(); virtual void s2(); virtual void f(V4 *, int); };
struct M { char p[0xc]; float pos_x; char p10[0xc]; float pos_y; char p20[0xc]; float pos_z; };
struct E { char p[8]; W *sound; u8 sound_wanted; char pd[7]; M *matrices; char p18[0x54 - 0x18]; u8 visible; u8 playing; char p56[0x64 - 0x56]; float pos_x; char p68[0xc]; float pos_y; char p78[0xc]; float pos_z; char p88[0x98 - 0x88]; u8 has_matrix; };
struct O { char p[0x80]; int body; u8 has_body; };
extern "C" E *D_8038d280[];
extern "C" void OnEnable__11TriggerAreaFi(O *);
extern "C" void RigidBody_Reset(E *);
extern "C" void SoundHook_OnObjectSound_stub(W **);
static inline void set(V4 *p, float x, float y, float z, float w) { p->x = x; p->y = y; p->z = z; p->w = w; }
extern "C" void OnEnable__18Ent_FLAMMABLE_AREAFi(O *o) {
    float w;
    OnEnable__11TriggerAreaFi(o);
    if (o->has_body) {
        E *e = (E *)((char *)D_8038d280[0] + o->body * 0xa4);
        RigidBody_Reset(e);
        e->visible = 1;
        e->playing = 1;
        SoundHook_OnObjectSound_stub(&e->sound);
        e->sound_wanted = 1;
        if (e->sound) {
            V4 v;
            if (!e->has_matrix) {
                set(&v, e->matrices->pos_x, e->matrices->pos_y, e->matrices->pos_z, w);
            } else {
                set(&v, e->pos_x, e->pos_y, e->pos_z, w);
            }
            e->sound->f(&v, 0);
        }
    }
}

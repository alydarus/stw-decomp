/* 80285488 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80285488; polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * GC 802854b4..802854cc indexes anim_data directly. GC 802855a8..802855e4 checks only -1 before indexing.
 * GC 80285600..80285618 copies the w component stored from untouched f8 at 80285788.
 * The slot stored at +0x18 comes from GC 800e0354. GC 800e051c iterates 17 entries at +0x14 with stride 0x100. See w6_types.h for Character and Skeleton. */
//CPP
#include "match/ctx.h"

struct E { char pad[0x33]; u8 b33; char pad2[4]; f32 v38; };
struct TB { char pad[0xc]; E *anim_data[0x184]; };
struct O {
    char pad[0x14];
    f32 pos[4];
    char pad24[0xc0 - 0x24];
    void *power;
    char padc4[0x188 - 0xc4];
    TB *skeleton;
    char *bone_matrices;
    char pad2[0x198 - 0x190];
    f32 anim_time;
    char pad3[0x1ac - 0x19c];
    int anim_id;
};
struct T {
    unsigned short a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, f:4;
    unsigned short pad;
    O *o;
    char pad8[8];
    f32 v10;
    char pad14[4];
    s8 slot;
};
struct V4 { f32 x, y, z, w; };
struct C3 { u8 r, g, b; };
struct TM { f32 a, dt, pad[2]; };
extern TM D_80360434;
struct Sub { void upd(V4 *, C3 *, f32, f32); void kill(int); char d[0x100]; };
/* Same array access as 800e0354, which selects a free slot in this set. */
template <class T, int N> struct Arr {
    T m[N];
    T &operator[](u32 index) { return m[index]; }
};
struct SE { char pad[0x14]; Arr<Sub, 17> entries; };
extern SE D_8038d9e0;
extern char D_803af484[];
struct B { char pad[0x54]; f32 v54; u8 b58; };
extern B D_804550c8;
extern "C" {
void fn_80159b1c(int, void *);
void fn_8020468c(void *, int, void *);
void fn_802856d4(T *, V4 *);
s8 LightList_AddTemporary(void *, V4 *, C3 *, int, int, f32, f32);
void PowerState_spend_rage(void *, int);
void Light_SetParameters(void *, V4 *, C3 *, f32, f32);
void fn_802849ec(B *, V4 *, V4 *);
void Lights_TurnOff(void *, int);
void PowerState_start_falling_objects(void *);
}
extern "C" void fn_80285488(T *t) {
    C3 c = {0x80, 0x80, 0x80};
    E *e = t->o->skeleton->anim_data[t->o->anim_id];
    switch ((int)t->f) {
    case 2: case 3: break;
    case 0:
        if (t->o->anim_time >= e->v38) {
            V4 v;
            fn_80159b1c(0x78, t->o->pos);
            fn_8020468c(D_803af484, 0x1d, t->o->pos);
            t->v10 = 0.0f;
            fn_802856d4(t, &v);
            t->slot = LightList_AddTemporary(&D_8038d9e0, &v, &c, 0, 0, 2.0f, 8.0f * t->v10);
            PowerState_spend_rage(t->o->power, 100);
            t->f = 1;
        }
        break;
    case 1: {
        V4 v;
        V4 w;
        t->v10 = t->v10 + D_80360434.dt;
        fn_802856d4(t, &v);
        if (t->slot != -1) D_8038d9e0.entries[t->slot].upd(&v, &c, 10.0f, 8.0f * t->v10);
        w.x = v.x;
        w.y = v.y;
        w.z = v.z;
        w.w = v.w;
        w.y = 80.0f * t->v10 + w.y;
        fn_802849ec(&D_804550c8, &v, &w);
        if (t->o->anim_time >= 0.05f * e->b33) {
            t->f = 3;
            if (t->slot != -1) {
                Lights_TurnOff(D_8038d9e0.entries.m, (u8)t->slot);
                t->slot = -1;
            }
            D_804550c8.v54 = 0.0f;
            D_804550c8.b58 = 0;
            PowerState_start_falling_objects(t->o->power);
        }
        break;
    }
    }
}

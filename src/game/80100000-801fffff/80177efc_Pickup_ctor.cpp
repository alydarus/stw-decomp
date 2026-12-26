/* 80177efc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Pickup_ctor */
//CPP
#include "match/ctx.h"
#include "include/shared/identity_matrix.h"

typedef unsigned char u8;
typedef unsigned short u16;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
struct MP { float m[4][4]; };
struct M : MP {
    M() {
        m[0][0] = 1.0f; m[0][1] = 0.0f; m[0][2] = 0.0f; m[0][3] = 0.0f;
        m[1][0] = 0.0f; m[1][1] = 1.0f; m[1][2] = 0.0f; m[1][3] = 0.0f;
        m[2][0] = 0.0f; m[2][1] = 0.0f; m[2][2] = 1.0f; m[2][3] = 0.0f;
        m[3][0] = 0.0f; m[3][1] = 0.0f; m[3][2] = 0.0f; m[3][3] = 1.0f;
    }
};
struct W { int v; };
struct D { int x0; int x4; void *vt; u8 c[4]; u8 x10; MP m; };
struct O {
    void *vt; u16 target_id, uid; int x8, parent; u16 set_control_id; F8 flags12; char p13; u8 parts; char p15[0x54 - 0x15]; int taker; char p58[4];
    D d; char pb0[4]; char part_pos[0x30]; char part_vel[0x120 - 0xe4]; int effect[3]; int sound_id; int sound_def; F8 sound_flags; char p135[3]; int sound_stream;    /* match/pickup.h */
};
extern "C" char D_80314708[], D_80316cf0[], __vt__6Pickup[], D_80316cc4[], D_80316cd0[];
extern "C" void __ct__4Vec4Fv(void *);
extern "C" void __construct_array(void *, void (*)(void *), void *, int, int);
extern "C" O *__ct__6PickupFv(O *o) {
    int i;
    o->vt = D_80314708;
    o->vt = D_80316cf0;
    o->target_id = 0;
    o->uid = 0;
    o->x8 = 0;
    o->parent = 0;
    o->set_control_id = 0;
    o->flags12.a0 = 1;
    o->flags12.a1 = 1;
    o->vt = __vt__6Pickup;
    o->d.vt = D_80316cc4;
    o->d.x0 = 0;
    o->d.vt = D_80316cd0;
    {
        o->d.m = ((const M &)IdentityMatrix());
    }
    o->d.x10 = 0;
    o->d.c[0] = 0xff;
    o->d.c[1] = 0xff;
    o->d.c[2] = 0xff;
    o->d.c[3] = 0xff;
    __construct_array(o->part_pos, __ct__4Vec4Fv, 0, 0x10, 3);
    __construct_array(o->part_vel, __ct__4Vec4Fv, 0, 0x10, 3);
    o->sound_id = 0;
    o->sound_def = 0;
    o->sound_flags.a0 = 0;
    o->sound_stream = 0;
    for (i = 0; i < 3; i++) ((W *)o->effect)[i].v = -1;
    o->parts = 0;
    o->taker = 0;
    return o;
}

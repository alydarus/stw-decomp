/* 80236b1c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80236b1c */
/* ORIGINAL READS UNSET VALUE: f31 at 80236c38: nothing in the function sets it before the read (a fourth component left out). */
/* character fields named as in include/include/w6_types.h (Character: +0xc4 char_type, +0x188 skeleton, +0x194.. animation state, +0x1ac anim_id) */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
struct V4 { float x, y, z, w; V4() {} V4(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; } };
struct M44 { float m[4][4]; };
struct C { char p[0x32]; u8 x32; u8 x33; };
struct L { char p[4]; int x4; char p8[4]; C *arr[1]; char p10[0x614]; u8 b[0x10]; };
struct O { char p[0x188]; L *skeleton; M44 *bone_matrices; char p190[8]; float anim_time; char p19c[0x10]; int anim_id; };
struct T { char p[4]; O *x4; };
extern "C" {
extern M44 D_803e3af8;
extern float sda2_m38a0;
u8 fn_80239250(T *);
u8 fn_80239278(T *);
u8 fn_802392c8(T *);
u8 fn_802392f0(T *);
}
static inline M44 *bone(O *o, int i) {
    u8 b;
    if (o->skeleton == 0) return &D_803e3af8;
    b = o->skeleton->b[i];
    if (b >= o->skeleton->x4) b = o->skeleton->b[0];
    return &o->bone_matrices[b];
}
static inline V4 bonePos(T *t, int i) {
    float w;
    M44 *m = bone(t->x4, i);
    return V4(m->m[0][3], m->m[1][3], m->m[2][3], w);
}
extern "C" u8 fn_80236b1c(T *t, V4 *out, u8 *flag) {
    O *o;
    C *c;
    float lo, hi;
    if (!fn_80239250(t)) return 0;
    o = t->x4;
    c = o->skeleton->arr[o->anim_id];
    lo = sda2_m38a0 * (float)c->x32;
    hi = sda2_m38a0 * (float)c->x33;
    if (o->anim_time < lo || o->anim_time > hi) return 0;
    if (fn_80239278(t)) {
        if (fn_802392c8(t)) *out = bonePos(t, 9);
        else *out = bonePos(t, 0xc);
        *flag = 1;
    } else {
        if (fn_802392f0(t)) *out = bonePos(t, 3);
        else *out = bonePos(t, 0xf);
        *flag = 0;
    }
    return 1;
}

/* 800e0b74 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800e0b74 */
/* Character fields from character_generated.h. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef struct M44 { float m[4][4]; } M44;
typedef struct C { char p[0x30]; u8 h : 1; u8 lo : 7; char p31[0xb]; s8 x3c; } C;
typedef struct L { char p[4]; int bone_count; char p8[4]; C *arr[1]; char p10[0x614]; u8 b[0x30]; } L;
typedef struct O { char p[6]; u16 uid; char p8[0x180]; L *skeleton; M44 *bone_matrices; char p190[0x1c]; int anim_id; char p1b0[0x444]; int weapon_kind; } O;
typedef struct R { char p[0x10]; float v[4]; char p20[0x20]; } R;
typedef struct T {
    char p[0xa8]; float xa8[4]; char pb8[0x10];
    u8 b7 : 1; u8 b6 : 1; u8 b5 : 1; u8 b4 : 1; u8 b3 : 1; u8 b2 : 1; u8 b1 : 1; u8 b0 : 1;
    char pc9[0x1b]; float xe4; float xe8; float xec; int xf0; O *xf4; u32 xf8;
} T;
extern float D_80360434[];

extern int D_80351b98[];
extern M44 D_8038d994;
extern void fn_8005ab0c(int *, R *, M44 *);
extern void fn_8005ab3c(int *, int, R *, M44 *);
static inline M44 *bone(O *o, int idx) {
    s8 i;
    u8 b;
    if (o->skeleton == 0) return &D_8038d994;
    i = idx;
    b = i;
    if (i < 0x23) b = o->skeleton->b[i];
    if (b >= o->skeleton->bone_count) b = o->skeleton->b[0];
    return &o->bone_matrices[b];
}
void fn_800e0b74(T *t) {
    if (t->b7) {
    if (t->b6) {
        if (t->xf0 == 0) {
            t->xe8 += D_80360434[1];
            if (t->xe8 > t->xe4) {
                t->xf0 = 1;
                t->xe8 = t->xe4;
            }
        } else if (t->xf0 == 1) {
            t->xe8 = t->xe8 - D_80360434[1] / (6.0f);
            if (t->xe8 < (0.0f)) t->b7 = 0;
        }
        if (t->b7) t->xec = t->xe8 / t->xe4;
    } else {
        t->xec = (1.0f);
    }
    if (t->b5) {
        if (t->xf4 && t->xf8 != t->xf4->uid) t->xf4 = 0;
        if (t->xf4) {
            O *o = t->xf4;
            R r;
            C *c = o->skeleton->arr[o->anim_id];
            int v = c->lo == 1 ? c->x3c : 0x3c;
            if (v == 0x3c) {
                fn_8005ab0c(&o->weapon_kind, &r, bone(o, D_80351b98[o->weapon_kind]));
            } else {
                fn_8005ab3c(&o->weapon_kind, v, &r, bone(o, D_80351b98[v]));
            }
            t->xa8[0] = r.v[0];
            t->xa8[1] = r.v[1];
            t->xa8[2] = r.v[2];
            t->xa8[3] = r.v[3];
        } else {
            t->b7 = 0;
        }
    }
    }
}

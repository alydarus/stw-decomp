/* 8002e118 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PlayerInput_UpdateRunWalk */
/* Field names: character_generated.h; pad (8002add4); dir_x, dir_y, dir_z, magnitude (800798b0). */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; } F8;
typedef struct { float x, y, z; } V3;
typedef struct { F8 f; char p1[7]; int x8; } S;
typedef struct { char p[0x14]; float pos_x, pos_y, pos_z; char p20[0x235 - 0x20]; F8 f235; char p236[0x24c - 0x236]; S activity; char p258[0x310 - 0x258]; char health[4]; } E;
typedef struct { char p[4]; u8 x4; char p5[0x18 - 5]; float dir_x, dir_y, dir_z; char p24[4]; float magnitude; } Q;
typedef struct { char p[0x51]; u8 x51; } G;
typedef struct { char p[0x20]; E *owner; char p24[0x58 - 0x24]; Q *pad; } O;
extern G D_803a64dc;
extern void fn_800a22f0(char *, float);
extern u8 fn_80040be4(E *);
extern void fn_8001fd10(S *, V3 *);
extern void fn_8001fca8(S *, V3 *);
extern void fn_8001e79c(S *, int);
extern void fn_8001fd78(S *);
static inline void set3(V3 *v, float x, float y, float z) { v->x = x; v->y = y; v->z = z; }
void PlayerInput_UpdateRunWalk(O *o) {
    V3 s;
    struct { V3 v; float w; } t;
    if (o->owner->activity.f.a1) {
        o->owner->f235.a0 = 1;
        if (o->pad->x4) {
            u8 f;
            if (D_803a64dc.x51) fn_800a22f0(o->owner->health, 3.0f);
            else fn_800a22f0(o->owner->health, 1.100000023841858f);
            f = 0;
            if (fn_80040be4(o->owner)) f = 1;
            else if (o->pad->magnitude < 0.800000011920929f) f = 1;
            if (f) {
                E *e = o->owner;
                Q *q = o->pad;
                set3(&s, e->pos_x + q->dir_x, e->pos_y + q->dir_y, e->pos_z + q->dir_z);
                fn_8001fd10(&e->activity, &s);
            } else {
                E *e = o->owner;
                Q *q = o->pad;
                set3(&t.v, e->pos_x + q->dir_x, e->pos_y + q->dir_y, e->pos_z + q->dir_z);
                fn_8001fca8(&e->activity, &t.v);
            }
        } else {
            S *p = &o->owner->activity;
            if (p->f.a2) {
                if (p->x8 == 0xa) fn_8001e79c(p, -1);
                else if (p->x8 != 0) fn_8001fd78(p);
            }
        }
    }
}

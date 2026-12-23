/* 8002e118 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8002e118 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; } F8;
typedef struct { float x, y, z; } V3;
typedef struct { F8 f; char p1[7]; int x8; } S;
typedef struct { char p[0x14]; float pos_x, pos_y, pos_z; char p20[0x235 - 0x20]; F8 f235; char p236[0x24c - 0x236]; S activity; char p258[0x310 - 0x258]; char health[4]; } E;
typedef struct { char p[4]; u8 x4; char p5[0x18 - 5]; float x18, x1c, x20; char p24[4]; float x28; } Q;
typedef struct { char p[0x51]; u8 x51; } G;
typedef struct { char p[0x20]; E *x20; char p24[0x58 - 0x24]; Q *x58; } O;
extern G D_803a64dc;
extern void fn_800a22f0(char *, float);
extern u8 fn_80040be4(E *);
extern void fn_8001fd10(S *, V3 *);
extern void fn_8001fca8(S *, V3 *);
extern void fn_8001e79c(S *, int);
extern void fn_8001fd78(S *);
static inline void set3(V3 *v, float x, float y, float z) { v->x = x; v->y = y; v->z = z; }
void fn_8002e118(O *o) {
    V3 s;
    struct { V3 v; float w; } t;
    if (o->x20->activity.f.a1) {
        o->x20->f235.a0 = 1;
        if (o->x58->x4) {
            u8 f;
            if (D_803a64dc.x51) fn_800a22f0(o->x20->health, 3.0f);
            else fn_800a22f0(o->x20->health, 1.100000023841858f);
            f = 0;
            if (fn_80040be4(o->x20)) f = 1;
            else if (o->x58->x28 < 0.800000011920929f) f = 1;
            if (f) {
                E *e = o->x20;
                Q *q = o->x58;
                set3(&s, e->pos_x + q->x18, e->pos_y + q->x1c, e->pos_z + q->x20);
                fn_8001fd10(&e->activity, &s);
            } else {
                E *e = o->x20;
                Q *q = o->x58;
                set3(&t.v, e->pos_x + q->x18, e->pos_y + q->x1c, e->pos_z + q->x20);
                fn_8001fca8(&e->activity, &t.v);
            }
        } else {
            S *p = &o->x20->activity;
            if (p->f.a2) {
                if (p->x8 == 0xa) fn_8001e79c(p, -1);
                else if (p->x8 != 0) fn_8001fd78(p);
            }
        }
    }
}

/* 80145570 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80145570 */
/* combat module base fields as in include/match/combat_module.h: +0x28 control (the combat manager), +0x2c host character */
/* combat manager (character +0x548) fields named from the AI modules spec: +0x11c melee flag 0/1/2, +0x12c script override, +0x134/+0x138 battle modes A/B */
#include "match/ctx.h"
typedef unsigned char u8;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
typedef struct { char p[0x24c]; struct F8 f24c; } B;
typedef struct { char p[0xfc]; B *xfc; char p100[0x11c - 0x100]; int melee_flag; char p120[0x12c - 0x120]; int script_override; } Q;
typedef struct { char p[0x3c]; struct F8 f3c; } R;
typedef struct { char p[0x30c]; struct F8 f30c; } S;
typedef struct { char p[0x28]; Q *manager; S *host; R *x30; char p34[0x3c - 0x34]; void *x3c; char p40[4]; int x44; char p48[0x50 - 0x48]; float x50; char p54[0x64 - 0x54]; struct F8 f64; struct F8 f65; char p66[2]; int x68; } O;
extern void fn_80142738(O *, int);
static inline u8 busy(Q *q) {
    u8 r = 1;
    if (!q->xfc->f24c.a2) if (!q->xfc->f24c.a1) r = 0;
    return r;
}
u8 fn_80145570(O *o) {
    if (o->x50 <= 0.0f) {
        o->x50 = 0.0f;
        o->x68 = 3;
        if (o->x3c == 0 || o->f64.a7) {
            fn_80142738(o, 1);
        } else {
            if (o->f65.a0) {
                switch (o->manager->script_override) {
                case 2:
                    fn_80142738(o, 2);
                    goto tail;
                case 1:
                    fn_80142738(o, 7);
                    goto tail;
                }
                o->f65.a0 = 0;
            }
            if (o->manager->melee_flag != 1) {
                if (o->x44 != 1) fn_80142738(o, 0);
            } else if (o->x30->f3c.a0) {
                fn_80142738(o, 9);
            } else if (o->host->f30c.a0 && !busy(o->manager)) {
                fn_80142738(o, 0xa);
            } else if (o->x68 != 3) {
                fn_80142738(o, o->x68);
            } else {
                fn_80142738(o, 3);
            }
        }
    }
tail:
    {
        u8 r;
        if (o->host->f30c.a3) {
            o->x50 = 1.0f;
            fn_80142738(o, 0xe);
            goto zero;
        }
        return 1;
    zero:
        return 0;
    }
}

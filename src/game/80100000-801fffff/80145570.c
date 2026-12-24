/* 80145570 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80145570 */
/* combat module base fields as in include/match/combat_module.h: +0x28 control (the combat manager), +0x2c host character */
/* combat manager (character +0x548) fields named from the AI modules spec: +0x11c melee flag 0/1/2, +0x12c script override, +0x134/+0x138 battle modes A/B */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef struct { char p[0xfc]; Character *xfc; char p100[0x11c - 0x100]; int melee_flag; char p120[0x12c - 0x120]; int script_override; } Q;
typedef struct { char p[0x3c]; struct Bits8 f3c; } R;
typedef struct { char p[0x28]; Q *manager; Character *host; R *x30; char p34[0x3c - 0x34]; void *x3c; char p40[4]; int x44; char p48[0x50 - 0x48]; float x50; char p54[0x64 - 0x54]; struct Bits8 f64; struct Bits8 f65; char p66[2]; int x68; } O;
extern void fn_80142738(O *, int);
static inline u8 busy(Q *q) {
    u8 r = 1;
    if (!q->xfc->activity.data.flags.half.f2) if (!q->xfc->activity.data.flags.half.f1) r = 0;
    return r;
}
u8 fn_80145570(O *o) {
    if (o->x50 <= 0.0f) {
        o->x50 = 0.0f;
        o->x68 = 3;
        if (o->x3c == 0 || o->f64.b7) {
            fn_80142738(o, 1);
        } else {
            if (o->f65.b0) {
                switch (o->manager->script_override) {
                case 2:
                    fn_80142738(o, 2);
                    goto tail;
                case 1:
                    fn_80142738(o, 7);
                    goto tail;
                }
                o->f65.b0 = 0;
            }
            if (o->manager->melee_flag != 1) {
                if (o->x44 != 1) fn_80142738(o, 0);
            } else if (o->x30->f3c.b0) {
                fn_80142738(o, 9);
            } else if (o->host->state30c.b0 && !busy(o->manager)) {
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
        if (o->host->state30c.b3) {
            o->x50 = 1.0f;
            fn_80142738(o, 0xe);
            goto zero;
        }
        return 1;
    zero:
        return 0;
    }
}

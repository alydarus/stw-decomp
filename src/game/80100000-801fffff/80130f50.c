/* 80130f50 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct B8 { u8 b0:1, b1:1, b2:1, b3:1, b4:1, b5:1, b6:1, b7:1; } B8;
typedef struct Q { char p[0x2c]; int target; } Q;
typedef struct R { char p[0x30c]; B8 f30c; char p30d[0x343 - 0x30d]; u8 b343; } R;
typedef struct O { char p0[0x2c]; R *host; Q *navigator; char p34[4]; u16 priority; char p3a[2]; int target; char p40[8]; float cooldown; B8 f4c; u8 saved_muller_count; u8 state; } O;
extern void fn_8013118c(O *, int);
void fn_80130f50(O *o, int dummy) {
    int one = 1;
    int zero = 0;
    if (o->f4c.b0) {
        o->saved_muller_count = o->host->b343;
    } else {
        o->f4c.b0 = one;
        o->target = o->navigator->target;
        o->f4c.b1 = zero;
        if (o->cooldown > 0.0f) {
            o->priority = zero;
            o->state = 3;
        } else if (!o->f4c.b0) {
            o->priority = zero;
            o->state = zero;
        } else if (o->host->f30c.b2) {
            o->priority = 0x1f;
            o->state = 2;
        } else {
            o->priority = zero;
            o->state = one;
        }
        fn_8013118c(o, dummy);
    }
}

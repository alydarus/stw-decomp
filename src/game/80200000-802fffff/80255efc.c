/* 80255efc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80255efc */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; } F8;
typedef struct { char p[0x76]; u8 b76; } Q;
typedef struct { char p[0x234]; F8 f234; char p235[0x310 - 0x235]; Q *stats;    /* Character+0x310: health.stats (Health in include/include/w6_types.h) */ } E;
typedef struct { char p[0x588]; E **x588; char p58c[4]; float *x590; char p594[4]; int x598; } S;
extern S *sda_m7708;
extern u8 attacker_in_front_of(S *, E *, float);
u8 fn_80255efc(void *unused) {
    int n;
    u8 r = 0;
    u8 cnt = 0;
    u8 any = 0;
    u8 f = 0;
    int i = 0;
    n = sda_m7708->x598;
    for (; i < n; i++) {
        E *e = sda_m7708->x588[i];
        if (e != 0 && !e->f234.a0) {
            u32 t = sda_m7708->x590[i] < 6.25f;
            if (t) any = 1;
            if (attacker_in_front_of(sda_m7708, e, 0.5f)) {
                if (e->stats->b76) r |= 2;
                if (t && e->f234.a1) f = 1;
                else r |= 0x20;
            }
            cnt++;
        }
    }
    if (!any) r |= 8;
    if (cnt) r |= 0x10;
    if (cnt >= 3) r |= 1;
    if (f) r |= 4;
    return r;
}

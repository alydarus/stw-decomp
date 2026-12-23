/* 80206254 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80206254 */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { char p[0x77]; u8 a : 2, b : 2, c : 4; } Q;
typedef struct {
    char p[0xc4]; int xc4; char q[0x22c - 0xc8]; float f22c; char r[0x233 - 0x230];
    u8 g0 : 1, g1 : 1, g2 : 1, g3 : 1, g4 : 1, g5 : 1, g6 : 1, g7 : 1;
    char s[0x238 - 0x234]; u8 b238; char t[0x310 - 0x239]; Q *stats;    /* Character+0x310: health.stats (Health in include/include/w6_types.h) */
} P;
typedef struct { char p[0x20]; P *x20; char q[0x54 - 0x24]; u8 f0 : 1, f1 : 1, f2 : 1, f3 : 1, f4 : 1, f5 : 1, f6 : 2; } O;
typedef struct { float x0, x4; } K;
extern float D_80360434[];
extern void fn_80206594(O *);
extern void death_drop_pickups(P *);
extern void fn_802064a0(O *);
extern void fn_80206340(O *);
void fn_80206254(O *o) {
    if (o->f5 && o->x20->b238 == 0) {
        fn_80206594(o);
        return;
    }
    o->x20->f22c += D_80360434[1];
    if (!o->f2 && !o->f3 && o->x20->b238 == 0 && !o->x20->g7) {
        o->f2 = 1;
        death_drop_pickups(o->x20);
    }
    if (o->x20->g3) {
        fn_802064a0(o);
        return;
    }
    if (o->x20->stats->b) return;
    if (o->x20->xc4 == 0x39) return;
    fn_80206340(o);
}

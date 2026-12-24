/* 8017940c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8017940c */
#include "match/ctx.h"
typedef unsigned char u8;
extern int sda13_m6a54;
extern float sda2_m5814;
extern void SpriteEffectsManager_StartPickupTrail(int, int);
typedef struct { char p[0x23b]; u8 f0 : 1, f1 : 1, f2 : 1, f3 : 1, f4 : 1, f5 : 1, f6 : 1, f7 : 1; } T;
typedef struct { char p[0x54]; T *x54; char q[0xb2 - 0x58]; u8 b2; char r[0x114 - 0xb3]; float f[3]; int x120[3]; } O;
void fn_8017940c(O *o, int idx, u8 on) {
    if (on) {
        T *t = o->x54;
        if (t) t->f6 = 1;
        if (!(o->b2 & (1 << idx)))
            SpriteEffectsManager_StartPickupTrail(sda13_m6a54, o->x120[idx]);
        o->b2 |= (1 << idx);
        return;
    }
    o->b2 &= ~(1 << idx);
    o->f[idx] = 0.0f;
}

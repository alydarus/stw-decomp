/* 8018a420 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func WeaponTrails_Free */
#include "match/ctx.h"
typedef unsigned char u8; typedef signed char s8;
extern int sda13_m6b00;
extern void *sda13_m6afc;
extern void fn_80268d78(void *);
typedef struct { char p[0xf54]; void *xf54; } E;
typedef struct { E *e[5]; u8 b14[5]; u8 b19; } O;
void WeaponTrails_Free(O *o) {
    E *e;
    s8 i;
    o->b19 = 0;
    for (i = 0; i < 5; i++) {
        o->b14[i] = 0;
        e = o->e[i];
        if (e) {
            if (e->xf54) fn_80268d78(e->xf54);
            if (--sda13_m6b00 == 0) {
                if (sda13_m6afc) {
                    fn_80268d78(sda13_m6afc);
                    sda13_m6afc = 0;
                }
            }
            fn_80268d78(e);
        }
    }
}

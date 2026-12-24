/* 801d88e0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_ACT_GUARD_think_idle */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef struct { char p[0x6c]; unsigned x6c; } Q;
typedef struct { char p0[4]; float f; } GG;
typedef struct { char p[0x20]; Character *c; char q[0x34 - 0x24]; char r[0x54 - 0x34]; u8 x54, x55; char s[2]; float x58; float x5c; float x60; char t[0x74 - 0x64]; Q *x74; } O;
extern char D_80360434[];
extern char sda13_m6630;
extern float sda2_m4c2c, sda2_m4c30;
extern void Ent_ACT_GUARD_walk_to_post(O *);
extern float Rng_float(char *);
void Ent_ACT_GUARD_think_idle(O *o) {
    u8 k = 0;
    ActivityData *fl;
    o->x60 = o->x60 - ((GG *)D_80360434)->f;
    fl = &o->c->activity.data;
    if (fl->flags.half.f2 || fl->flags.half.f1) k = 1;
    if (k) Ent_ACT_GUARD_walk_to_post(o);
    if (o->x60 <= sda2_m4c2c) {
        if (o->x74->x6c != 0) {
            o->x55 = 1;
            o->x54 = 1;
            o->x5c = sda2_m4c30 + Rng_float(&sda13_m6630);
        }
    }
}

/* 801d88e0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_ACT_GUARD_think_idle */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef struct { char p[0x6c]; unsigned target_count; } Q;
typedef struct { char p0[4]; float f; } GG;
typedef struct { char p[0x20]; Character *c; char q[0x34 - 0x24]; char r[0x54 - 0x34]; u8 engaged, at_first; char s[2]; float x58; float timer; float delay; char t[0x74 - 0x64]; Q *area; } O;
extern char D_80360434[];
extern char sda13_m6630;
extern float sda2_m4c2c;
extern const float sda2_m4c30 = 2.0f;
extern void Ent_ACT_GUARD_walk_to_post(O *);
extern float Rng_float(char *);
void Ent_ACT_GUARD_think_idle(O *o) {
    u8 k = 0;
    ActivityData *fl;
    o->delay = o->delay - ((GG *)D_80360434)->f;
    fl = &o->c->activity.data;
    if (fl->flags.half.f2 || fl->flags.half.f1) k = 1;
    if (k) Ent_ACT_GUARD_walk_to_post(o);
    if (o->delay <= sda2_m4c2c) {
        if (o->area->target_count != 0) {
            o->at_first = 1;
            o->engaged = 1;
            o->timer = sda2_m4c30 + Rng_float(&sda13_m6630);
        }
    }
}

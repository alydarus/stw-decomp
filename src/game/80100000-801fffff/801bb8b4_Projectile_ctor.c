/* Projectile_ctor @ 801bb8b4  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   Its address is taken at 0x801bb498, in __ct__23Projectiles_fn_801bb320Fv. */
#include "match/ctx.h"

typedef struct {
    char p0[0x30];
    int next;
    char p34[0x18];
    int sound_sample;
    int sound_def;
    u8 x54_0 : 1;
    char p55[0x3];
    int sound_channel;
    int sound2;
    char p60[0x4];
    u8 : 5;
    u8 x64_5 : 1;
} Object_801bb8b4;

void __ct__10ProjectileFv(Object_801bb8b4 *p) {
    p->next = 0;
    p->sound_sample = 0;
    p->sound_def = 0;
    p->x54_0 = 0;
    p->sound_channel = 0;
    p->sound2 = 0;
    p->x64_5 = 0;
}

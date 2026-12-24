/* PriestessesDefending_Start @ 8021be10  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
/* Names: pos, until_next, between_rings and rings as in PriestessShield_UpdateBuildUp 8021a9b0 */
typedef struct {
    char p0[0x14];
    f32 pos_x, pos_y, pos_z, pos_w;
} Priestess;
typedef struct {
    char p0[0x3d4];
    s32 index;
    Priestess *priestess;
    char p3dc[0x3e8 - 0x3dc];
    f32 pos_x, pos_y, pos_z, pos_w;
    f32 until_next, between_rings;
    char p400[4];
    s32 rings;
    s32 state;
} PriestessShield;
typedef struct {
    s32 capacity;
    s32 used;
    PriestessShield *pool;
    PriestessShield **item;
} PriestessesDefending;
s32 PriestessesDefending_Start(PriestessesDefending *self, Priestess *priestess) {
    if (self->used < self->capacity) {
        PriestessShield *shield = self->item[self->used];
        Priestess *who;
        s32 index;
        shield->priestess = priestess;
        who = shield->priestess;
        shield->pos_x = who->pos_x;
        shield->pos_y = who->pos_y;
        shield->pos_z = who->pos_z;
        shield->pos_w = who->pos_w;
        shield->until_next = 0.0f;
        shield->between_rings = 0.5f;
        shield->rings = 0;
        shield->state = 4;
        index = self->used;
        self->used = index + 1;
        return self->item[index]->index;
    }
    return -1;
}

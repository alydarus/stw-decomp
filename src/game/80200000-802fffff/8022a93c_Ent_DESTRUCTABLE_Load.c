/* Ent_DESTRUCTABLE_Load @ 8022a93c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"
typedef struct S8022a93c {
    char p0[0x34];
    u32 x34;
    char p38[0x68 - 0x38];
    u8 x68;
    char p69[0x8c - 0x69];
    void *x8c;
    char p90[0x99 - 0x90];
    s8 x99;
} S8022a93c;
M2C_UNK Flipbook_PlayOnce(void *, u8);
M2C_UNK Entity_set_enabled(S8022a93c *, M2C_UNK);    /* Entity_set_enabled */
M2C_UNK Ent_DESTRUCTABLE_DisableCollision(S8022a93c *);
/* reads a little-endian word from the stream; returns the stream after it */
u8 *Ent_DESTRUCTABLE_Load(S8022a93c *self, u8 *in) {
    self->x34 = in[0];
    self->x34 = self->x34 | (in[1] << 8);
    self->x34 = self->x34 | (in[2] << 0x10);
    self->x34 = self->x34 | (in[3] << 0x18);
    if (self->x34 == 0) {
        Flipbook_PlayOnce(self->x8c, self->x68);
        Entity_set_enabled(self, 0);
        Ent_DESTRUCTABLE_DisableCollision(self);
        self->x99 = 1;
    }
    return in + 4;
}

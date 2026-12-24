/* Ent_SHRINE_Refill @ 80232d0c EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) reload as u16 gives lhz */
#include "match/ctx.h"
typedef struct S80232d0c {
    char p0[0x30];
    s32 x30;
    char p34[0x54 - 0x34];
    u16 x54;
    u16 x56;
} S80232d0c;
extern char D_803C2E54[];
void Ent_SHRINE_Refill(S80232d0c *self) {
    f32 t;
    f32 t2;
    s16 n;
    s16 n2;
    if (self->x30 == 0) {
        t = (133.0f) / (f32) (*(u8 *)(D_803C2E54 + 11485));
        if (t >= (0.0f)) {
            n = (s16) ((0.5f) + t);
        } else {
            n = (s16) (t - (0.5f));
        }
        self->x56 = n;
        self->x54 = self->x56;
        return;
    }
    t2 = (100.0f) / (f32) (*(u8 *)(D_803C2E54 + 11491));
    if (t2 >= (0.0f)) {
        n2 = (s16) ((0.5f) + t2);
    } else {
        n2 = (s16) (t2 - (0.5f));
    }
    self->x56 = n2;
    self->x54 = self->x56;
}

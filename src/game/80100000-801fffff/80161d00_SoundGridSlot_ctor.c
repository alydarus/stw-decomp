/* SoundGridSlot_ctor @ 80161d00  EXACT GC/2.7 -O4,s -relax_pointers -str pool - alydarus (AI-generated: Claude Opus 5.6)
   Its address is taken at 0x80160354, in __sinit_b_8015f7dc_cpp. */
/* Field names: the 6 x 5 places of 80181718 where the sound of a group is played (D_803a92b8 +0x21b8, 0x2c bytes each). */
#include "match/ctx.h"

typedef struct {
    char p0[0x4];
    f32 x;
    f32 y;
    f32 z;
    char p10[0x4];
    f32 grid_x;
    f32 grid_z;
} SoundGridSlot;

void __ct__13SoundGridSlotFv(SoundGridSlot *p) {
    p->z = 0.0f;
    p->y = 0.0f;
    p->x = 0.0f;
    p->grid_x = 0.0f;
    p->grid_z = 0.0f;
}

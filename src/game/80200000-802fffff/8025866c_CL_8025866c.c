/* CL_8025866c @ 8025866c  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80258354 resets the three EffectSlot records at +0xdc, +0xe8 and +0xf4. 80258434 decrements
   each countdown before testing on and releasing its id. See 8025aaac for leader and Level::effects.
   As in 8025a6e0, 802638ac gets -1.0f in f1 and the character in r5. */
#include "match/ctx.h"

typedef struct {
    int id;
    int countdown;
    u8 on;
} EffectSlot;

typedef struct {
    char p0[0xc8];
    struct Character *leader;
    char pcc[0xdc - 0xcc];
    EffectSlot effect0, effect1, effect2;
} Band;

typedef struct {
    char p0[0x124];
    char effects[0x10];
} Level;

extern Level *sda13_m69c0;
int fn_802638ac(void *, int, f32, struct Character *);

void fn_8025866c(Band *band)
{
    if (band->effect0.id == -1) {
        band->effect0.id = fn_802638ac(sda13_m69c0->effects, 1, -1.0f, band->leader);
        band->effect0.countdown = 0;
    }
    band->effect0.on = 1;
}

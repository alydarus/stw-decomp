/* 8005b4f4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ActiveCharacters_ForceFrameWait; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 80330f20 (Ladder, 801d5bac) dispatches +0x12c to 801d6240. Via 801d62c8, 801d6424 stores the ladder at Character+0x564 and sets bit 0x20 at +0x56c. GC 8005cf8c indexes the same array of 0xea0-byte characters at Pool+8. */
#include "match/ctx.h"
#include "include/shared/limits.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef struct Ladder Ladder;
typedef struct { char p[8]; Character *ents; char q[POOL_AT(0x4a8) - 0xc]; unsigned short n; } Pool;
extern Character *sda_m7708;
extern void Character_ForceFrameWait(Character *);
void ActiveCharacters_ForceFrameWait(Pool *o, u8 skip) {
    int i;
    for (i = 0; i < o->n; i++) {
        Character *e = &o->ents[i];
        u8 ok;
        if (e == sda_m7708) {
            if (skip) continue;
        }
        if (e->flags233.b0) continue;
        if (e->flags23a.b1) continue;
        if (e->flags234.b0) continue;
        ok = 0;
        if (e->ladder != 0) {
            if (!e->flags56c.b2) ok = 1;
        }
        if (ok) continue;
        Character_ForceFrameWait(e);
    }
}

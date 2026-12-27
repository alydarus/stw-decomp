/* ActiveCharacters_SetVipMode @ 8005b298  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
 * GC 8028f0cc..d4 passes 80358f58 and the mode. GC 8005b330/378 advances by 0xea0; 800470d4/e8 accesses the same Character fields +0x352/+0x34c as 8005b39c.
 * GC 8005b2f0/fc and 8005b358/364 load the activity and death bits separately; IsDead tests the death bit in both loops.
 * GC 80316598/80316dac resolve slot +0xbc to 80040bb0/8002e4c0, which return 0/1. GC 8005b31c tests the low byte of the shared VO::s45 return.
 */
/* Field names: flags233, flags352, health_mode (character_generated.h). */
#include "match/ctx.h"
#include "include/shared/limits.h"
#include "match/N1/vt.h"
#include "include/shared/character.h"

struct View_80358f58 {
    char p0[8];
    Character *x8;
    char pc[POOL_AT(0x4a8) - 0xc];
    u16 size;
};

extern "C" Character *sda_m7708;
extern "C" void Character_SetVipMode(Character *c);

static inline int IsDead(const Character *c)
{
    return c->flags233.b1;
}

extern "C" void ActiveCharacters_SetVipMode(View_80358f58 *w, int mode)
{
    switch (mode) {
    case 0:
        Character_SetVipMode(sda_m7708);
        break;
    case 1: {
        Character *c;
        int i;
        for (i = 0; i < w->size; i++) {
            c = &w->x8[i];
            if (!c->flags233.b0 && !IsDead(c) && (u8)(u32)((VO *)c)->s45()) {
                Character_SetVipMode(c);
            }
        }
        break;
    }
    case 2: {
        Character *c;
        int i;
        for (i = 0; i < w->size; i++) {
            c = &w->x8[i];
            if (!c->flags233.b0 && !IsDead(c)) {
                Character_SetVipMode(c);
            }
        }
        break;
    }
    }
}

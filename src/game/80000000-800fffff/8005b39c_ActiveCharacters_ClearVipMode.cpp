/* ActiveCharacters_ClearVipMode @ 8005b39c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
 * GC 8028f208..210 in Cutscene_EndCurrent passes 80358f58 and the mode. GC 80047100/10c tests the Character kind and the low byte of the second argument.
 * GC 8005b3f8/404 and 8005b464/470 read the activity and death bits separately; 8005b43c/488 advances by 0xea0. Xbox 0x8e143/14c tests the two flags together.
 * GC 80316598/80316dac resolve slot +0xbc to 80040bb0/8002e4c0, which return 0/1. GC 8005b420/424 tests the low byte, as does Xbox 0x8e154/15a.
 * GC 8005b4bc/dc clears the player flag at +0x352 and writes 3 at +0x34c after the callbacks.
 */
/* Field names: flags233, flags352, health_mode (character_generated.h). */
#include "match/ctx.h"
#include "include/shared/limits.h"
#include "match/N1/vt.h"

struct Flags8 { u8 m80 : 1, m40 : 1, m20 : 1, m10 : 1, m08 : 1, m04 : 1, m02 : 1, m01 : 1; };
struct Ch : VO {
    char p4[0x233 - 4];
    Flags8 flags233;
    char p234[0x34c - 0x234];
    int health_mode;
    char p350[2];
    Flags8 flags352;
    char p353[0xea0 - 0x353];
};
struct View_80358f58 {
    char p0[8];
    Ch *x8;
    char pc[POOL_AT(0x4a8) - 0xc];
    u16 size;
};
struct Opts_803a64dc {
    char p0[0x52];
    u8 x52;
    char p53[0x61 - 0x53];
    u8 x61;
};

extern "C" Ch *sda_m7708;
extern "C" Opts_803a64dc D_803a64dc;
extern "C" void Character_ClearVipMode(Ch *c, int r4);

static inline int IsDead(const Ch *c)
{
    return c->flags233.m40;
}

extern "C" void ActiveCharacters_ClearVipMode(View_80358f58 *w, int mode)
{
    switch (mode) {
    case 0:
        Character_ClearVipMode(sda_m7708, 0);
        break;
    case 1: {
        Ch *c;
        int i;
        for (i = 0; i < w->size; i++) {
            c = &w->x8[i];
            if (!c->flags233.m80 && !IsDead(c) && (u8)(u32)c->s45()) {
                Character_ClearVipMode(c, 0);
            }
        }
        break;
    }
    case 2: {
        Ch *c;
        int i;
        for (i = 0; i < w->size; i++) {
            c = &w->x8[i];
            if (!c->flags233.m80 && !IsDead(c)) {
                Character_ClearVipMode(c, 0);
            }
        }
        break;
    }
    }
    if (D_803a64dc.x61) {
        sda_m7708->flags352.m40 = 0;
    }
    if (D_803a64dc.x52) {
        sda_m7708->health_mode = 3;
    }
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Ch, AT(Ch, flags233, Shared_Character, flags233) && AT(Ch, health_mode, Shared_Character, health.mode) && AT(Ch, flags352, Shared_Character, health.flags42) &&
    sizeof(Ch) == sizeof(Shared_Character));

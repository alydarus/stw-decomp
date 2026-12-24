/* FUN_801d3770 @ 801d3770  EXACT GC/2.7 -O4,s (fixptr-s32) - worker B; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
/* names from 801d330c (Ent_KILLZONE.alliance_group) and character_generated.h; D_8038CA98 is the alliance table */
typedef struct { char p0[0x54]; s32 alliance_group; } Ent_KILLZONE;
typedef struct { char p0[0x232]; u8 alliance_group; } Character;
extern s32 D_8038CA98[];
u8 FUN_800669d8(Ent_KILLZONE *);
void fn_801d3f70(Ent_KILLZONE *, Character *);
void fn_801d4034(Ent_KILLZONE *, Character *, s32);

void fn_801d3770(Ent_KILLZONE *killzone, Character *c, u8 enter) {
    if ((FUN_800669d8(killzone) != 0) && ((1 << c->alliance_group) & D_8038CA98[(u8)killzone->alliance_group])) {
        if (enter != 0) {
            fn_801d3f70(killzone, c);
            return;
        }
        fn_801d4034(killzone, c, 0);
    }
}

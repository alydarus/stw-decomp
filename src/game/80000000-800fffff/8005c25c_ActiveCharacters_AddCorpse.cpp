/* 8005c25c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ActiveCharacters_AddCorpse */
/* Field names: flags239 (character_generated.h); spawn_point (80044474 stores the class 8032c0f4 object that made the
   character); active, corpse_count, corpse_link, reserved (8005bf10 / 8005c168); corpse_time, next_corpse (8005c9d0). */
//CPP
#include "match/ctx.h"
#include "include/shared/limits.h"
#include "include/shared/character.h"

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;
struct Pool { char p0[0x8]; Character *x8; char pc[POOL_AT(0x4a4) - 0xc]; s16 corpse_count; u16 reserved; char p4a8[0x6]; u16 active; char p4b0[0x18]; Character **corpse_link; };
extern "C" void ReleaseOrderQueue__9CharacterFv(Character *);
extern "C" void ActiveCharacters_CheckCorpseList_stub(Pool *);
extern "C" void ActiveCharacters_AddCorpse(Pool *o, Character *c, int) {    /* r5: 801724b8 and 80172568 pass the type of the spawned character; not read here */
    ActiveCharacters_CheckCorpseList_stub(o);
    if (o->reserved < 1) o->reserved = 1;
    if ((u32)(c - o->x8) >= o->reserved && !c->flags239.b2) {
        o->corpse_count++;
        o->active--;
        c->flags239.b2 = 1;
        c->spawn_point = 0;
        ReleaseOrderQueue__9CharacterFv(c);
        *o->corpse_link = c;
        o->corpse_link = &c->next_corpse;
        c->next_corpse = 0;
        c->corpse_time = 0.0f;
    }
    ActiveCharacters_CheckCorpseList_stub(o);
}

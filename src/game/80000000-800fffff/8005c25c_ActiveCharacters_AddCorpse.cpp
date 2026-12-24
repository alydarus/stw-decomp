/* 8005c25c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ActiveCharacters_AddCorpse */
/* Field names: flags239 (character_generated.h); spawner (80044474 stores the class 8032c0f4 object that made the
   character); active, corpse_count, corpse_link, reserved (8005bf10 / 8005c168); corpse_time, next_corpse (8005c9d0). */
//CPP
#include "match/ctx.h"

typedef unsigned char u8;
typedef short s16;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Character { char p0[0xc8]; int spawner; char pcc[0x160]; f32 corpse_time; char p230[0x9]; Bits flags239; char p23a[0xe]; Character *next_corpse; char p24c[0xc54]; };
struct Pool { char p0[0x8]; Character *x8; char pc[0x498]; s16 corpse_count; u16 reserved; char p4a8[0x6]; u16 active; char p4b0[0x18]; Character **corpse_link; };
extern "C" void ReleaseOrderQueue__9CharacterFv(Character *);
extern "C" void fn_8005cf30(Pool *);
extern "C" void ActiveCharacters_AddCorpse(Pool *o, Character *c, int) {    /* r5: 801724b8 and 80172568 pass the type of the spawned character; not read here */
    fn_8005cf30(o);
    if (o->reserved < 1) o->reserved = 1;
    if ((u32)(c - o->x8) >= o->reserved && !c->flags239.b5) {
        o->corpse_count++;
        o->active--;
        c->flags239.b5 = 1;
        c->spawner = 0;
        ReleaseOrderQueue__9CharacterFv(c);
        *o->corpse_link = c;
        o->corpse_link = &c->next_corpse;
        c->next_corpse = 0;
        c->corpse_time = 0.0f;
    }
    fn_8005cf30(o);
}

/* 801edc04 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PowerState_update_falling_objects; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 80285488 calls 801edb70 on Character.power. 8028509c sets Fallers.owner
   (802850e4). 801edc04 subtracts frame time from +0x70, walks 0xea0-byte
   characters with +0x74 and increments +0x78 on each Fallers::Drop call.
   Character fields including alliance_group follow character_generated.h. */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef unsigned int u32;
typedef struct { char p[8]; Character *characters; char pc[4]; u32 count; } G;
typedef struct {
    char p[0x20];
    Character *owner;
    char p24[0x70 - 0x24];
    float delay;
    u32 nextCharacter;
    int dropCount;
    Bits8 f7c;
} PowerState;
typedef struct { float now; float step; char p8[8]; } DT;
typedef struct Fallers Fallers;
extern DT D_80360434;
extern G D_80358f58;
extern Fallers D_80455130;
extern u32 D_8038ca98[];
extern char sda_m6630;
extern u8 Fallers_HasFreeSlot(Fallers *);
extern float Rng_float(char *);
extern void Drop__7FallersFP9Character(Fallers *, Character *);
extern u8 Update__7FallersFv(Fallers *);
void PowerState_update_falling_objects(PowerState *o) {
    o->delay = o->delay - D_80360434.step;
    if (o->delay <= 0.0f && !o->f7c.b0 && Fallers_HasFreeSlot(&D_80455130)) {
        Character *e;
        u8 found = 0;
        G *g = &D_80358f58;
        while (o->nextCharacter < g->count) {
            u8 ok;
            e = &g->characters[o->nextCharacter];
            o->nextCharacter++;
            ok = 1;
            if (e->char_type == 0x39 || e->char_type == 0x48 || e->char_type == 0x3f) ok = 0;
            if (!e->flags23b.b5) ok = 0;
            if (e->flags233.b0) continue;
            if (e->flags233.b3) continue;
            if (!(D_8038ca98[e->alliance_group] & (1 << o->owner->alliance_group))) continue;
            if (!ok) continue;
            found = 1;
            o->delay = 0.15f * Rng_float(&sda_m6630);
            o->dropCount++;
            Drop__7FallersFP9Character(&D_80455130, e);
            break;
        }
        if (!found) o->f7c.b0 = 1;
    }
    if (!Update__7FallersFv(&D_80455130) && o->f7c.b0) o->f7c.b1 = 0;
}

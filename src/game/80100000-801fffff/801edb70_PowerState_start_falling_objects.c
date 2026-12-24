/* 801edb70 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PowerState_start_falling_objects; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 80285488 calls 801edb70 on Character.power. 8028509c sets Fallers.owner
   (802850e4). 801edc04 subtracts frame time from +0x70, walks 0xea0-byte
   characters with +0x74 and increments +0x78 on each Fallers::Drop call.
   Character fields including alliance_group follow character_generated.h. */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef struct {
    char p[0x20];
    struct Character *owner;
    char q[0x70 - 0x24];
    float delay;
    int nextCharacter, dropCount;
    Bits8 f7c;
} PowerState;
typedef struct { char p[8]; Character *e; char q[4]; unsigned n; } Tb;
extern Tb D_80358f58;

extern char D_80455130[];
extern void Fallers_SetOwner(void *, Character *);
void PowerState_start_falling_objects(PowerState *o) {
    unsigned i;
    o->f7c.b1 = 1;
    o->nextCharacter = 0;
    o->delay = 0.0f;
    o->f7c.b0 = 0;
    o->dropCount = 0;
    for (i = 0; i < D_80358f58.n; i++) {
        D_80358f58.e[i].flags23b.b5 = 1;
    }
    Fallers_SetOwner(D_80455130, o->owner);
}

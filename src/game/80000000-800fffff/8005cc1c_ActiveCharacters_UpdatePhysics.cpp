/* 8005cc1c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ActiveCharacters_UpdatePhysics */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

/* Remembers the position (+0x14 to +0x58) of every live character and updates it; character 0 goes first, with the real
   time step when its unit asks for it.
   Clean rewrite [S1219HH]: the made-up enum index of the former version is gone. One ordinary index i handles entry 0
   and is then stepped with i++ before the test of 'slow': that keeps the run-time multiply at 0x8005ccd0 and sets r29 = 1
   at 0x8005ccb0. Starting the second loop at a literal 1 folds the multiply.
   Grey areas: Slow() is used once, own check because the DOL materialises its u8 result (clrlwi. at 0x8005cc64);
   operator[] as in the containers of 80008d30 and 8005cf8c; names are guesses. */
typedef unsigned char u8; typedef unsigned int u32; typedef float f32;
struct PlayerProgress { char p0; Bits8 x1; char p2[0xc - 2]; f32 slow; };
/* functions of this file on the shared Character */
struct Actor : Character {
    void Save() { prev_pos.x = pos.x; prev_pos.y = pos.y; prev_pos.z = pos.z; prev_pos.w = pos.w; }
};
struct ActorList { char p0[8]; Character *actor; char pc[4]; u32 count; Character &operator[](u32 i) { return actor[i]; } };
struct Clock { f32 x0, step, x8, scale, real; };
extern "C" { extern Clock D_80360434; void Character_UpdatePhysics(Character *); }
static inline u8 Slow(const PlayerProgress *u) { if (u->x1.b1 || u->slow > 0.0f) return 1; return 0; }
extern "C" void ActiveCharacters_UpdatePhysics(ActorList *o) {
    u32 i;
    u8 slow = 0;
    if (Slow(o->actor->progress)) { slow = 1; D_80360434.step = D_80360434.real; }
    i = 0;
    ((Actor &)(*o)[i]).Save();
    Character_UpdatePhysics(&(*o)[i]);
    i++;
    if (slow) D_80360434.step = D_80360434.real * D_80360434.scale;
    for (; i < o->count; i++) {
        if ((*o)[i].flags233.b0 || (*o)[i].flags233.b3) continue;
        ((Actor &)(*o)[i]).Save();
        Character_UpdatePhysics(&(*o)[i]);
    }
}

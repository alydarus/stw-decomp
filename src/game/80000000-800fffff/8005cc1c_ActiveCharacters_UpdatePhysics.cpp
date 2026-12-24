/* 8005cc1c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ActiveCharacters_UpdatePhysics */
//CPP
#include "match/ctx.h"

/* Remembers the position (+0x14 to +0x58) of every live character and updates it; character 0 goes first, with the real
   time step when its unit asks for it.
   Clean rewrite [S1219HH]: the made-up enum index of the former version is gone. One ordinary index i handles entry 0
   and is then stepped with i++ before the test of 'slow': that keeps the run-time multiply at 0x8005ccd0 and sets r29 = 1
   at 0x8005ccb0. Starting the second loop at a literal 1 folds the multiply.
   Grey areas: Slow() is used once, own check because the DOL materialises its u8 result (clrlwi. at 0x8005cc64);
   operator[] as in the containers of 80008d30 and 8005cf8c; names are guesses. */
typedef unsigned char u8; typedef unsigned int u32; typedef float f32;
struct Bits { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct Vec4 { f32 x, y, z, w; };
struct Unit { char p0; Bits x1; char p2[0xc - 2]; f32 slow; };
struct Actor {
    char p0[0x14]; Vec4 pos; char p24[0x58 - 0x24]; Vec4 last; char p68[0xbc - 0x68]; Unit *unit;
    char pc0[0x233 - 0xc0]; Bits x233; char p234[0xea0 - 0x234];
    void Save() { last.x = pos.x; last.y = pos.y; last.z = pos.z; last.w = pos.w; }
};
struct ActorList { char p0[8]; Actor *actor; char pc[4]; u32 count; Actor &operator[](u32 i) { return actor[i]; } };
struct Clock { f32 x0, step, x8, scale, real; };
extern "C" { extern Clock D_80360434; void Character_UpdatePhysics(Actor *); }
static inline u8 Slow(const Unit *u) { if (u->x1.b1 || u->slow > 0.0f) return 1; return 0; }
extern "C" void ActiveCharacters_UpdatePhysics(ActorList *o) {
    u32 i;
    u8 slow = 0;
    if (Slow(o->actor->unit)) { slow = 1; D_80360434.step = D_80360434.real; }
    i = 0;
    (*o)[i].Save();
    Character_UpdatePhysics(&(*o)[i]);
    i++;
    if (slow) D_80360434.step = D_80360434.real * D_80360434.scale;
    for (; i < o->count; i++) {
        if ((*o)[i].x233.b0 || (*o)[i].x233.b3) continue;
        (*o)[i].Save();
        Character_UpdatePhysics(&(*o)[i]);
    }
}

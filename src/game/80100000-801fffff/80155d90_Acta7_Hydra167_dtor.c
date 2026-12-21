/* Acta7_Hydra167_dtor @ 80155d90  EXACT GC/2.7 -O4,s -str pool (ctor_gen) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* destructor: slot +0x8 of the activity vtable 0x80323970. The constructor 0x80155a08 installs that vtable and stores the activity id 0xa7 at +8;
   Hydra: hydra2.cpp (text at 0x80323858) holds the head table 0x80155e18 these activities use. */
#include "match/ctx.h"
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Character {
    char p0[0x54];
    f32 basis_zz;    /* include/include/character_generated.h */
    char p58[0x233 - 0x58];
    struct Bits flags233, flags234, flags235, flags236;
    char p237[0x34c - 0x237];
    int health_mode;    /* named as in 0x80154220 */
};
struct Activity {
    struct Bits flags;
    u8 x1[3];
    struct Character *owner;
    int id;
    void *vtable;
    int x10;
    f32 saved_basis_zz;    /* the constructor 0x80155a08 copies owner +0x54 here */
};
extern char D_80323970[];
void fn_80048ac4(struct Character *, int);
void fn_80022bbc(struct Activity *, int);    /* __dt__8ActivityFv */

struct Activity *Acta7_Hydra167_dtor(struct Activity *act) {
    if (act != 0) {
        act->vtable = D_80323970;
        act->owner->flags233.b1 = 1;
        act->owner->flags236.b2 = 0;
        act->owner->basis_zz = act->saved_basis_zz;
        fn_80048ac4(act->owner, 9);
        fn_80022bbc(act, 0);
    }
    return act;
}

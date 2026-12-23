/* Act95_HydraMotherHead_dtor @ 801515ec  EXACT GC/2.7 -O4,s -relax_pointers -str pool (arity_trim:trim16:2) - worker B; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* destructor: slot +0x8 of the activity vtable 0x80323a60. The constructor 0x80151398 installs that vtable and stores the activity id 0x95 at +8;
   Hydra: hydra2.cpp (text at 0x80323858) holds the head table 0x80155e18 these activities use. */
#include "match/ctx.h"
struct Bits { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; };
struct Character {
    char p0[0x233];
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
};
extern char D_80323A60[];
void __dt__8ActivityFv(struct Activity *, int);    /* __dt__8ActivityFv */

struct Activity *Act95_HydraMotherHead_dtor(struct Activity *act) {
    if (act != 0) {
        act->vtable = D_80323A60;
        act->owner->flags234.b7 = 0;
        __dt__8ActivityFv(act, 0);
    }
    return act;
}

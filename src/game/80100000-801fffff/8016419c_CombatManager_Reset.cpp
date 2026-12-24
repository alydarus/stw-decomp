/* CombatManager_Reset @ 8016419c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   AI-generated. Clean rewrite of the catalogued source (no casts, no zero parameter). Runs the function pointer
   at +0x18 of the objects at +0x104 and +0x108 and of each of the seven at +0xe0 (bctrl through r12, so these are
   pointer fields, not virtuals), then clears three flag bytes and resets ten 0x14-byte slots at +8. The DOL keeps
   the slot base in its own register (addi r7,r31,8 at 80164220) and copies the counter from the shared zero
   (mr r5,r4), the shape of a reset inline with a named base and element pointer; the s8 counter is the extsb at
   8016423c. */
#include "include/shared/combat_manager.h"
typedef unsigned char u8;
typedef signed char s8;
struct CombatModule { char p0[0x18]; void (*run)(CombatModule *f); };
static inline void reset(CombatManager *o)
{
    MsgSlot *s = o->ring.slot;
    MsgSlot *e;
    s8 k;
    o->ring.cursor = 0;
    o->ring.live = 0;
    o->ring.write = 0;
    for (k = 0; k < 10; k++) {
        e = &s[k];
        e->type = 1;
        e->is_free = 1;
        e->flag = 0;
        e->xa[0] = 0;
    }
}
extern "C" void CombatManager_Reset(CombatManager *o);
void CombatManager_Reset(CombatManager *o)
{
    if (((CombatModule *)o->navigator)->run) {
        ((CombatModule *)o->navigator)->run(((CombatModule *)o->navigator));
    }
    if (((CombatModule *)o->steering)->run) {
        ((CombatModule *)o->steering)->run(((CombatModule *)o->steering));
    }
    for (int i = 0; i < 7; i++) {
        CombatModule *f = o->modules[i];
        if (f && f->run) {
            f->run(f);
        }
    }
    reset(o);
    o->battle_mode_a = 0;
    o->battle_mode_b = 0;
}

/* fn_801d3b78 @ 801d3b78  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801d3b78; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   killzone: the ET_KILLZONE object (its functions, e.g. 801d3450, 801d37fc and 801d4a80, pass it here).
   A link is one of the 170 records of 0x20 bytes at D_803cac8c: +0 a Character, +4 its current target, +8 a listener,
   +0xc a shooter (801d4a80), +0x10 the killzone, +0x1f in use. The listener call is the one of 801d4034. */
//CPP
#include "match/ctx.h"

struct Character;
struct Ent_SHOOTER;
struct Listener { virtual void notify(Character *target, f32 *time, f32 weight); };
struct KillzoneLink { Character *owner; Character *target; Listener *listener; Ent_SHOOTER *shooter; };
struct Ent_KILLZONE { char p0[0x304]; KillzoneLink **links; u32 link_count; };
extern "C" void FUN_801d4bf8(Ent_SHOOTER *shooter);

extern "C" void fn_801d3b78(Ent_KILLZONE *killzone, Character *target) {
    KillzoneLink *link;
    u32 i;
    for (i = 0; i < killzone->link_count; i++) {
        link = killzone->links[i];
        if ((link->target != 0 && link->target == target) || target == 0) {
            Listener *listener = link->listener;
            if (listener) {
                listener->notify(0, 0, 0.0f);
            } else {
                FUN_801d4bf8(link->shooter);
            }
            link->target = 0;
        }
    }
}

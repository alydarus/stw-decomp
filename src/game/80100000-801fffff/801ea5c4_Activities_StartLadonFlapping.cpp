/* Activities_StartLadonFlapping @ 801ea5c4  EXACT GC/2.7 -O4,s (hand) - worker B; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 801ea508 uses ActivitySlot.owner at +0x80. GC 801ec4f4 takes the owner, yaw in f1 and a pointer in r5. */
#include "match/ctx.h"
#include "include/shared/character.h"
#include "include/gc_types.h"

extern "C" void *Activities_placement_new(int size, ActivitySlot *);    /* returns the slot */
inline void *operator new(unsigned long size, ActivitySlot *slot) { return Activities_placement_new(size, slot); }
struct Actaf_LadonFlapping { char data[0x10]; Actaf_LadonFlapping(Character *, float, void *); };
extern "C" {
void Activities_Destroy(ActivitySlot *);

void Activities_StartLadonFlapping(ActivitySlot *slot, void *arg, f32 yaw) {

    Activities_Destroy(slot);
    new (slot) Actaf_LadonFlapping(slot->character, yaw, (void *)arg);
}
}

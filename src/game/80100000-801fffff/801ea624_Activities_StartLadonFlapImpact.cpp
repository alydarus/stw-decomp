/* 801ea624 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Activities_StartLadonFlapImpact; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 801e9ee8 passes Character.activity. GC 801ea508 uses the same ActivitySlot layout and +0x80 owner. */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"
extern "C" void *Activities_placement_new(int size, ActivitySlot *);    /* returns the slot */
inline void *operator new(unsigned long size, ActivitySlot *slot) { return Activities_placement_new(size, slot); }
struct Actaf_LadonFlapImpact { char data[0x10]; Actaf_LadonFlapImpact(Character *); };


extern "C" void Activities_Destroy(ActivitySlot *);

extern "C" void Activities_StartLadonFlapImpact(ActivitySlot *slot) {
    Activities_Destroy(slot);
    new (slot) Actaf_LadonFlapImpact(slot->character);
}

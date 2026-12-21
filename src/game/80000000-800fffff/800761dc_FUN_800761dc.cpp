/* FUN_800761dc @ 800761dc  EXACT with GC/2.7 -O4,s -str pool (clone of template u4.cpp @ 8005de24); polished by gama20000 (AI-generated: Gemini Neon, GPT-6.3 Astra) */
#include "match/ctx.h"
/* 800761fc loads 80076228 as the array destructor. It returns the object in r3
   and tests the signed low half of r4 at 80076254. */
struct Waypoint;
struct V { Waypoint *data; u32 n; };
extern "C" Waypoint *Waypoint_dtor(Waypoint *, s16);
extern "C" void fn_802c2f6c(void *, Waypoint *(*)(Waypoint *, s16));
extern "C" void fn_800761dc(V *t) {
    if (t->data) fn_802c2f6c(t->data, Waypoint_dtor);
    t->data = 0;
    t->n = 0;
}

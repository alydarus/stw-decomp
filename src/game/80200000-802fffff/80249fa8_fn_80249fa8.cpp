/* fn_80249fa8 @ 80249fa8  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed and amended with GPT-6.2 Astra, clean rewrite of a volatile-steered match)
 * Xbox pair 0x44a70 (gassed_effects.cpp). It releases the pool slot held by each of the 32 0x40-byte elements
 * (slot id = -1) and clears the count at +0x1c. The element layout follows the neighbour 80249db4.
 * Grey decision: only the element array is read through a char * view of its base. Evidence: at 0x80249fb8/0x80249fc0
 * the DOL adds the running offset to the manager and then loads +0x40; the pool-slot store at 0x80249fd0/0x80249fd4
 * is folded as usual, so it keeps plain indexing. No volatile. */
#include "match/ctx.h"

typedef struct Slot16 { char p0[0xc]; int xc; } Slot16;
typedef struct Pool { Slot16 *x0; char p4[2]; u16 x6; } Pool;
typedef struct Elem { char p0[0x20]; Pool *x20; char p24[0x40 - 0x24]; } Elem;
typedef struct Mgr { char p0[0x1c]; int x1c; Elem x20[32]; } Mgr;

extern "C" void fn_80249fa8(Mgr *m)
{
    int i;
    for (i = 0; i < 32; i++) {
        Elem *entry = reinterpret_cast<Elem *>(reinterpret_cast<char *>(&m->x20) + i * sizeof(Elem));
        Pool *p = entry->x20;
        p->x0[p->x6].xc = -1;
    }
    m->x1c = 0;
}

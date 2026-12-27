/* PriestessBall_Release @ 801a3b58  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, clean rewrite of a machine-tuned match)
 * GC 801a3b58/8c counts 128 handles and eight ids. Xbox 0x51394 calls the matching body at 0x50af0.
 * Xbox 0x50b10/1f repeats the release at slot+0xc; 0x50b49/7d starts two bitmap releases.
 * GC 801a35ac gives the 0x1a98 element stride; 801a46dc returns the position pointer cleared here at +0x10.
 * Reviewed by GPT-6.2 Astra. */
#include "match/ctx.h"

typedef struct Slot16 { char p0[0xc]; int xc; } Slot16;
typedef struct Handle { Slot16 *x0; char p4[2]; u16 x6; } Handle;
typedef struct IdPool { char p0[8]; int x8; u16 xc; char pe[0x14 - 0xe]; u8 *used_bits; } IdPool;
typedef struct O {
    char p0[0x10]; void *position;
    char p14[4]; u8 unread_18;
    char p19[0x30 - 0x19]; u16 block[8];
    char p40[0x1640 - 0x40]; Handle *refs[128];
    char p1840[0x1a40 - 0x1840]; IdPool *pool; char tail[0x1a98 - 0x1a44];
} O;

static inline void release(Handle *h)
{
    h->x0[h->x6].xc = -1;
}

static inline void free_id(IdPool *p, u16 id)
{
    p->used_bits[id >> 3] &= ~(1 << (id & 7));
    p->xc = id;
    p->x8--;
}

extern "C" void PriestessBall_Release(O *o)
{
    int i;
    for (i = 0; i < 128; i++) {
        release(o->refs[i]);
    }
    for (i = 0; i < 8; i++) {
        free_id(o->pool, o->block[i]);
    }
    o->position = 0;
    o->unread_18 = 0;
}

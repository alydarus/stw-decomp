/* PriestessSteamPool_Stop @ 802935c8  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; from the DOL)
   AI-generated. Frees entry idx of the effect set: releases its particle handle (marks the slot's w word -1 and
   returns the emitter to the pool at +0x1c) and swap-removes the entry from the active pointer list.
   The w word is written through a reference accessor of the emitter, as in 8024d398 (addi r0,i*16,0xc + lwzx/stwx
   in the DOL). The published source needed `opt_common_subs off`, a volatile reread of the count and casts. */
#include "match/ctx.h"
#include "include/shared/effect_pool.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
struct Pt { float x, y, z; u32 w; };
struct Em {
    Pt *buf;
    u16 x4;
    u16 idx;
    u32 &w() { return buf[idx].w; }
};
struct E { u8 pad[0x14]; Em *em; char p18[0x24 - 0x18]; };
struct S {
    int pad0;
    u16 pad4;
    u16 n;
    E *ents;
    E **arr;
    u8 pad10[0xc];
    u8 pages[4];
};
extern "C" void PageTable_RemoveUse(void *, Em *);
static inline void release(E *e, void *pool)
{
    if (e->em->w() != 0xffffffff) {
        e->em->w() = -1;
        PageTable_RemoveUse(pool, e->em);
    }
}
static inline void remove(S *p, int idx)
{
    for (int i = 0; i < p->n; i++) {
        if (p->arr[i] == &p->ents[idx]) {
            p->n--;
            u16 last = p->n;
            if (i != last) {
                E *a = p->arr[last];
                E *b = p->arr[i];
                p->arr[last] = b;
                p->arr[i] = a;
            }
            return;
        }
    }
}
extern "C" void Stop__18PriestessSteamPoolFi(S *p, int idx);
struct PriestessSteamPool : EffectPool {    /* its class table, 80342594, is written with this source */
    virtual void Stop(int index);                                 /* 802935c8 */
};
void PriestessSteamPool::Stop(int idx) {
    S *p = (S *)this;
    release(&p->ents[idx], p->pages);
    remove(p, idx);
}

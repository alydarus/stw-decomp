/* 801a6b5c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ParticleEmitter_QueuePages; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   +0x24 slots of the emitter, +0x26 slots alive (0x801a5d50); +0x50 its blocks in the pool at +0xd4 (0x801a7714).
   0x801a5b70 starts the 16 slots at +0x52, leaving one block index at +0x50.
   The pool has one 8-byte sprite page record for each block, made by the sprite manager (0x801a4938, 0x800a92fc). */
#include "match/ctx.h"
#include "match/ctx.h"
extern char D_8038B774[];
typedef short s16; typedef unsigned short u16;
extern void Handle__8ItemListFPC7Message(void *, void *);
typedef struct { char p[0x10]; char *page; } Pool;
typedef struct { char p[0x24]; s16 slots, live; char q[0x28]; u16 block[1]; char r[0xd4 - 0x52]; Pool *pool; } P;
void ParticleEmitter_QueuePages(P *o) {
    if (o->live != 0) {
        int n = (unsigned)(o->slots + 15) >> 4;
        int i = 0;
        for (; i < n; i++) Handle__8ItemListFPC7Message(D_8038B774, o->pool->page + (o->block[i] << 3));
    }
}

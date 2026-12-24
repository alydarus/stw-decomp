/* FireballPool_StartOnBone @ 8019f8e8  EXACT GC/2.7 (no -relax_pointers) - gama20000 (AI-assisted: Gemini 4 Neon; review: GPT-6.1 Sol; fixes: Claude Opus 5.5); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Rewritten from its structural twin 8019f998 (src/game/80100000-801fffff/8019f998_FireballPool_StartAt.c), in the earlier public revision e42a817.
 * FireballEffect_StartOnBone takes no float: its entry saves f31 (psq_st at 8019fd88) and never
 * loads f1 into it, and the caller 80194f60 does not set f1 either.
 * FireballEffect_StartOnBone stores its second argument at +0x14, which FireballEffect_GetPosition later
 * dereferences (+0x18c), so it is a pointer; the element written up to +0x36c
 * (8019fe4c) is at least 0x370 bytes.
 * The result is returned by value: the only caller, 80194f60, passes a stack buffer in r3 and then
 * reads its three words (type 0xe, index, pool) into the handle table entry at 0x7dc + 0xc * n, the
 * same entry 80194d78 builds from TorchEffects_Add's result. */
/* capacity and used: the debug overlay 8019ad50 prints them for the fireball pool (+0x1f7c of the effect table) as
   "Fireballs : %d of %d". type, id and system are the names of the table entry in 80194014; 0xe is the type that
   80193aec names "fireball". index is the element's place in the array, set by 8019fa44. */
#include "match/ctx.h"
typedef struct A8019f8e8 A8019f8e8;
typedef struct { float x0; float x4; float x8; float xc; } V8019f8e8;
typedef struct {
    u8 x0; char p1[7]; int x8; int index; V8019f8e8 *x10; A8019f8e8 *x14; int x18; int x1c; int x20;
    char p24[0x34c];
} E8019f8e8;
typedef struct { int type; int id; void *system; } Effect;
typedef struct { char pad0[4]; unsigned capacity; unsigned used; char padc[4]; E8019f8e8 **item; } FireballPool;

extern void FireballEffect_StartOnBone(E8019f8e8 *, A8019f8e8 *, int, int);

Effect FireballPool_StartOnBone(FireballPool *q, A8019f8e8 *a, int b, int c) {
    Effect r;
    r.type = -1;
    r.id = 0;
    r.system = 0;
    if (q->used < q->capacity) {
        FireballEffect_StartOnBone(q->item[q->used], a, b, c);
        r.system = q;
        r.id = q->item[q->used]->index;
        r.type = 0xe;
        q->used++;
    }
    return r;
}

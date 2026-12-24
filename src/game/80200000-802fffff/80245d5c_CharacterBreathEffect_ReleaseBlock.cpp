/* 80245d5c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ReleaseBlock__21CharacterBreathEffectFv */
//CPP
#include "match/ctx.h"

/* class, field and method names are guesses from use; names and comments with an address come from the DOL */
typedef unsigned char u8;
typedef unsigned short u16;
struct BlockPool {
    int size, live;
    u16 next;
    char pa[0x14 - 0xa];
    u8 *used;       /* one bit a block */
};
struct CharacterBreathEffect {
    char p0[0x28];
    u16 block;
    char p2a[0x32c - 0x2a];
    BlockPool *pool;
    void ReleaseBlock();
};
void CharacterBreathEffect::ReleaseBlock() {
    BlockPool *p = pool;
    u16 b = block;
    p->used[b >> 3] &= ~(1 << (b & 7));
    p->next = b;
    p->live--;
}

/* Bit pool: a bitmap of equal blocks with a use count and a next-free hint.
 * Layout from what its users do with it: the allocator inlined in 80242c2c / 80245ac4 / 8027adac sets the bit,
 * increments +0x4, advances the hint at +0x8 (wrapping at the bit count at +0xc) and drops it to 0xffff when that
 * bit is already taken; the release loops 80242ea8 / 8027b02c clear the bit, store the freed handle as the hint and
 * decrement +0x4; Pool::clear 8024285c / 8024572c / 8027a9dc zero +0x4 and +0x8 and the (+0xc + 7) >> 3 bytes
 * of the bitmap at +0x14. +0x0 and +0x10 are not touched by these. */
#ifndef MATCH_BITPOOL_H
#define MATCH_BITPOOL_H

typedef struct BitPool {
    int x0;
    int used;               /* blocks in use */
    unsigned short next;    /* handle to try first; 0xffff = none known */
    int size;               /* number of blocks (bits) */
    void *x10;
    unsigned char *bits;    /* bit h & 7 of byte h >> 3 is set while block h is in use */
} BitPool;

/* give block h back */
static inline void BitPool_free(BitPool *p, unsigned short h) {
    p->bits[h >> 3] &= ~(1 << (h & 7));
    p->next = h;
    p->used--;
}

#endif

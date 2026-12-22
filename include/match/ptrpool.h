/* Pointer pool: a table of pointers to equal items, handed out in order.
 * The allocators 80211f30 / 80213198 take items[count] and increment the count while it is below +0x0; the
 * per-item loops (802118c0, 8021375c, ...) run over items[0..count) and the clears reset the count; 80279e2c
 * releases the new[] array at +0x8 with __destroy_new_array (802c2f6c) and frees the table at +0xc. */
#ifndef MATCH_PTRPOOL_H
#define MATCH_PTRPOOL_H

typedef struct PtrPool {
    int cap;        /* number of items */
    int count;      /* items in use: items[0..count) */
    void *blocks;   /* the items themselves (new[] array) */
    void **items;   /* pointer to each item */
} PtrPool;

#endif

/* DirtPlumeEffect_QueueBlock @ 80244790  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "include/shared/types.h"
typedef struct SpritePage { void *block; u16 page; u16 slot; } SpritePage;
/* as in 801c0770 */
typedef struct SpritePagePool {
    char p0[4];
    int used;
    u16 next_free;
    char pa[2];
    int size;
    SpritePage *pages;          /* 0x10 */
} SpritePagePool;
typedef struct DirtPlumeEffect {
    char p0[0x10];
    u16 page;                   /* 0x10 */
    char p12[0x154 - 0x12];
    SpritePagePool *pool;       /* 0x154 */
} DirtPlumeEffect;
extern char D_8038B774[];    /* sprite manager */
void Handle__8ItemListFPC7Message(void *, SpritePage *);

void DirtPlumeEffect_QueueBlock(DirtPlumeEffect *effect) {
    Handle__8ItemListFPC7Message(D_8038B774, &effect->pool->pages[effect->page]);
}

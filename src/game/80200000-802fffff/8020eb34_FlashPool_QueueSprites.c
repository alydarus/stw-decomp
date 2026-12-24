/* FlashPool_QueueSprites @ 8020eb34  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8020e748 passes +0x10 to 80199fd4 and then to 8020ec04 as the particle pool. */
typedef struct {
    char pad0[0x10];
    char pool[0x1c];
} S8020e748;

void SpriteStore_QueuePages(void *);

void FlashPool_QueueSprites(S8020e748 *p) {
    SpriteStore_QueuePages(p->pool);
}

/* DeathfogPool_QueueSprites @ 80208c88  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 802086cc passes +0x10 to 80199fd4 and then to 80208d98 as the particle pool. */
typedef struct {
    char pad0[0x10];
    char pool[0x1c];
} S802086cc;

void SpriteStore_QueuePages(void *);

void DeathfogPool_QueueSprites(S802086cc *p) {
    SpriteStore_QueuePages(p->pool);
}

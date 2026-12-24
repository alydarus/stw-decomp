/* Parser_GetEffectCount @ 8009cb7c  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Count of the pointer array at +0x1c: 80066cd0 loops from 0 to this value and passes the index to Parser::Get
   (8009cb84), which reads that array. */
struct PointerArray {
    void **data;
    int count;
};
struct Parser {
    char p0[0x1c];
    struct PointerArray effects;    /* the words of effect_list.txt, filled by 8009c940 */
};
int Parser_GetEffectCount(struct Parser *p) { return p->effects.count; }

/* Tactics_ClearNegativeMullerCount @ 8009fbf0  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Ends the negative count that 8009fb54 can leave. muller_count_a as in include/include/health_generated.h. */
struct Tactics {
    char p0[0x30];
    signed char muller_count_a;
};
void Tactics_ClearNegativeMullerCount(struct Tactics *t) {
    if (t->muller_count_a < 0) t->muller_count_a = 0;
}

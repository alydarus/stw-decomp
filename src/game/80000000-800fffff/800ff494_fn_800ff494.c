/* fn_800ff494 @ 800ff494  EXACT GC/2.7 (no -relax_pointers) - gama20000 (AI-assisted: Gemini 4 Neon; review and fixes: Claude Opus 5.5; independent final review: GPT-6.1 Sol)
 * Rewritten from its structural twin 80276708 (src/game/80200000-802fffff/80276708_FUN_80276708.c), in the earlier public revision e42a817. */
typedef struct {
    float x0;
    float x4;
    float x8;
    float xc;
} S800ff494;

void __ct__2V4FRC2V4(S800ff494 *dst, const S800ff494 *src) {
    dst->x0 = src->x0;
    dst->x4 = src->x4;
    dst->x8 = src->x8;
    dst->xc = src->xc;
}

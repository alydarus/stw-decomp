/* fn_8000e47c @ 8000e47c  EXACT GC/2.7 (no -relax_pointers) - gama20000 (AI-assisted: Gemini 4 Neon; review and fixes: Claude Opus 5.5; independent final review: GPT-6.1 Sol)
 * Rewritten from its structural twin 80228514 (src/game/80200000-802fffff/80228514_Ent_ARTILLERY_init.c), in the earlier public revision e42a817. */
/* Name: copies three words; the symbol __ct__4Int3FRC4Int3 is that copy constructor. */
typedef struct { int x0, x4, x8; } S8000e47c;
void __ct__4Int3FRC4Int3(S8000e47c *dst, const S8000e47c *src) {
    dst->x0 = src->x0;
    dst->x4 = src->x4;
    dst->x8 = src->x8;
}

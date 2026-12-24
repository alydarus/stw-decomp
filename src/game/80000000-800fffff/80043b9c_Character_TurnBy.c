/* Character_TurnBy @ 80043b9c  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_TurnBy; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   yaw (+0x50): include/include/character_generated.h; the result is wrapped to 2 pi here. */
#include "match/ctx.h"
typedef struct Character { char p[0x50]; float yaw; } Character;
static inline int rndi(float q) {
    if (q >= 0.0f) return (int)(0.5f + q);
    return (int)(q - 0.5f);
}
static inline float wrap(float v, float p) { return v - p * (float)rndi(v / p); }
int Character_TurnBy(Character *o, float a, float b) {
    int r = 0;
    if (a > b) o->yaw += b;
    else if (a < -b) o->yaw -= b;
    else { o->yaw += a; r = 1; }
    o->yaw = wrap(o->yaw, 6.2831855f);
    return r;
}

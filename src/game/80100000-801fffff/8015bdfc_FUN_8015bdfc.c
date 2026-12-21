/* fn_8015bdfc @ 8015bdfc  EXACT GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * The three tables have one entry for each of the five sound groups (0x8015c424 copies 803a910c to 803a922c before clearing the request). */
#include "match/ctx.h"
typedef struct { f32 x, y, z, w; } Vec4;
typedef struct { void *request, *previous; } T_8015bdfc;
extern void *D_803a922c[5];
extern void *D_803a910c[5];
extern Vec4 D_803a90bc[5];
void fn_8015bdfc(T_8015bdfc *h, f32 w) {
    if (h->request != NULL) {
        h->previous = D_803a922c[1];
        D_803a910c[1] = h->request;
        D_803a90bc[1].x = 0.0f;
        D_803a90bc[1].y = 0.0f;
        D_803a90bc[1].z = 0.0f;
        D_803a90bc[1].w = w;
    }
}

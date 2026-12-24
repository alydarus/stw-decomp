/* Grid_ClipMove @ 8005f408  EXACT GC/2.7 - gama20000 (AI-assisted: Gemini 4 Neon; review and fixes: Claude Opus 5.5; independent final review: GPT-6.1 Sol)
 * Rewritten from its structural twin 800606e4 (src/game/80000000-800fffff/800606e4_Grid_RayHits_v2.c), in the earlier public revision e42a817. */
#include "match/ctx.h"
typedef struct { float x0, x4, x8; } V8005f408;
typedef struct { float x0, x4, x8, xc, x10, x14, x18, x1c; char x20[0x24]; } B8005f408;
extern u8 GridWalk_Start(B8005f408 *, int *, int *);
extern u8 GridWalk_Next(B8005f408 *, int *, int *);
extern u8 GridElement_ClipMove(char *, void *, V8005f408 *, V8005f408 *, void *, float);

u8 Grid_ClipMove(char *g, void *e, V8005f408 *a, V8005f408 *d, void *arg4, float r) {
    B8005f408 b;
    int ix, iz;
    u8 done;
    float ax, az, dx, dz;
    ax = a->x0;
    az = a->x8;
    b.x0 = 320.0f + ax;
    b.x8 = 320.0f + az;
    if (b.x0 < 0.0f) b.x0 = 0.0f;
    else if (b.x0 >= 640.0f) b.x0 = 639.999f;
    if (b.x8 < 0.0f) b.x8 = 0.0f;
    else if (b.x8 >= 640.0f) b.x8 = 639.999f;
    dx = d->x0;
    dz = d->x8;
    b.x10 = 320.0f + dx;
    b.x18 = 320.0f + dz;
    if (b.x10 < 0.0f) b.x10 = 0.0f;
    else if (b.x10 >= 640.0f) b.x10 = 639.999f;
    if (b.x18 < 0.0f) b.x18 = 0.0f;
    else if (b.x18 >= 640.0f) b.x18 = 639.999f;
    done = GridWalk_Start(&b, &ix, &iz);
    if (GridElement_ClipMove(g + ix * 0x2a80 + iz * 0x110, e, a, d, arg4, r)) {
        return 1;
    }
    while (!done) {
        done = GridWalk_Next(&b, &ix, &iz);
        if (GridElement_ClipMove(g + ix * 0x2a80 + iz * 0x110, e, a, d, arg4, r)) {
            return 1;
        }
    }
    return 0;
}

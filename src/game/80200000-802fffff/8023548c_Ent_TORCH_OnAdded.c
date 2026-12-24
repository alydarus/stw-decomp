/* 8023548c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_TORCH_OnAdded */
#include "match/ctx.h"
typedef unsigned short u16;
typedef struct { float x, y, z, w; } V4;
typedef struct { int x0; void *x4; char p8[8]; } E;
typedef struct { char p[0x24]; V4 *x24; char p28[4]; E *x2c; char p30[4]; int *x34; unsigned x38; u16 *x3c; unsigned x40; } O;
extern void *sda_m6a54;
extern float sda2_m38dc;
extern char D_8035a138[];
extern int SpriteEffectsManager_StartTorch(void *, V4 *, float);
extern void Lighting_turn_on_light(void *, u16);
extern void FxHandle_play(E *, V4 *);
static inline void body(O *o, unsigned z) {
    unsigned i, j;
    for (i = z; i < o->x38; i++) {
        if (o->x34[i] == -1) o->x34[i] = SpriteEffectsManager_StartTorch(sda_m6a54, &o->x24[i], sda2_m38dc);
    }
    for (i = 0; i < o->x40; i++) {
        Lighting_turn_on_light(D_8035a138, o->x3c[i]);
    }
    for (j = 0; j < o->x38; j++) {
        if (o->x2c[j].x4) FxHandle_play(&o->x2c[j], &o->x24[j]);
    }
}
void Ent_TORCH_OnAdded(O *o) {
    body(o, 0);
}

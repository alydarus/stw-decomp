/* 8023548c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func OnAdded__9Ent_TORCHFv */
#include "match/ctx.h"
typedef unsigned short u16;
typedef struct { float x, y, z, w; } V4;
typedef struct { int x0; void *x4; char p8[8]; } E;
typedef struct { char p[0x24]; V4 *points; char p28[4]; E *sounds; char p30[4]; int *effects; unsigned count; u16 *light_ids; unsigned light_count; } O;
extern void *sda_m6a54;
extern const float sda2_m38dc = 1.0f;
extern char D_8035a138[];
extern int SpriteEffectsManager_StartTorch(void *, V4 *, float);
extern void Lighting_turn_on_light(void *, u16);
extern void FxHandle_play(E *, V4 *);
static inline void body(O *o, unsigned z) {
    unsigned i, j;
    for (i = z; i < o->count; i++) {
        if (o->effects[i] == -1) o->effects[i] = SpriteEffectsManager_StartTorch(sda_m6a54, &o->points[i], sda2_m38dc);
    }
    for (i = 0; i < o->light_count; i++) {
        Lighting_turn_on_light(D_8035a138, o->light_ids[i]);
    }
    for (j = 0; j < o->count; j++) {
        if (o->sounds[j].x4) FxHandle_play(&o->sounds[j], &o->points[j]);
    }
}
void OnAdded__9Ent_TORCHFv(O *o) {
    body(o, 0);
}

/* 80235580 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func OnRemoved__9Ent_TORCHFv */
#include "match/ctx.h"
typedef unsigned short u16;
typedef struct { int a; void *x4; int c, d; } E;
typedef struct { char p[0x2c]; E *sounds; char p30[4]; int *effects; unsigned count; u16 *light_ids; unsigned light_count; } O;
extern void *sda_m6a54;
extern char D_8035a138[];
extern void SpriteEffectsManager_RemoveEffect(void *, int *);
extern void Lighting_turn_off_light(void *, int);
extern void FxHandle_stop(E *);
static inline void body(O *o, unsigned z) {
    unsigned i, j;
    for (; z < o->count; z++) {
        if (o->effects[z] != -1) SpriteEffectsManager_RemoveEffect(sda_m6a54, &o->effects[z]);
    }
    for (i = 0; i < o->light_count; i++) Lighting_turn_off_light(D_8035a138, o->light_ids[i]);
    for (j = 0; j < o->count; j++) {
        if (o->sounds[j].x4) FxHandle_stop(&o->sounds[j]);
    }
}
void OnRemoved__9Ent_TORCHFv(O *o) {
    body(o, 0);
}

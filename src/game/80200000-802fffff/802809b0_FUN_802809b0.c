/* FUN_802809b0 @ 802809b0  EXACT GC/2.7 -O4,s - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Gemini 4 Neon, GPT-6.3 Astra) */
/* GC 802801f8..80280200 sets only xyz. GC 802809c8 reads the indeterminate w too. GC 80280208 uses the returned r3 as the copy source. */
/* Evidence: called from __sinit 802800b4.cpp as fn_802809b0(&t, id, V4(0,0,0)) to initialise a 20-byte slot
   { s32 id; Vec4 vec; } (id + x,y,z,w floats). */
#include "refs/tp/libs/dolphin/include/dolphin/types.h"

typedef struct Vec4 {
    f32 x, y, z, w;
} Vec4;

typedef struct Slot_802809b0 {
    s32 id;
    Vec4 vec;
} Slot_802809b0;

Slot_802809b0 *fn_802809b0(Slot_802809b0 *self, s32 id, const Vec4 *vec) {
    self->id = id;
    self->vec.x = vec->x;
    self->vec.y = vec->y;
    self->vec.z = vec->z;
    self->vec.w = vec->w;
    return self;
}

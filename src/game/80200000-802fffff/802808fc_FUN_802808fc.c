/* FUN_802808fc @ 802808fc  EXACT GC/2.7 -O4,s - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Gemini 4 Neon, GPT-6.3 Astra) */
/* GC 80280918 copies w from the temporary returned at 80280204. Its source vector has only xyz set at 802801f8..80280200. */
/* Evidence: called from __sinit 802800b4.cpp as fn_802808fc(&a[i], src) to copy a 20-byte slot
   { s32 id; Vec4 vec; } (id + x,y,z,w floats). */
#include "refs/tp/libs/dolphin/include/dolphin/types.h"

typedef struct Vec4 {
    f32 x, y, z, w;
} Vec4;

typedef struct Slot_802808fc {
    s32 id;
    Vec4 vec;
} Slot_802808fc;

void fn_802808fc(Slot_802808fc *dst, const Slot_802808fc *src) {
    dst->id = src->id;
    dst->vec.x = src->vec.x;
    dst->vec.y = src->vec.y;
    dst->vec.z = src->vec.z;
    dst->vec.w = src->vec.w;
}

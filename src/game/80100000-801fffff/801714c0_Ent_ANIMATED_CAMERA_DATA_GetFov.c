/* Ent_ANIMATED_CAMERA_DATA_GetFov @ 801714c0  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, clean rewrite of a machine-tuned match); polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * Xbox pair 0x1193c0 (thiscall, out pointer on the stack): on the last key (+0x2c == +0x24 - 1) the float at +0x1c of
 * the current 0x20-byte key (+0x20) is stored; otherwise key i + (key i+1 - key i) * fraction +0x30 (0x1193e7..0x1193fc).
 * Same object and the same read-only key lookup as the reviewed Ent_ANIMATED_CAMERA_DATA_Think (Xbox 0x119150) of this unit; through it
 * the current key is formed as base + i * 0x20 (add, then +0x1c) and the next one by index, as in the DOL.
 * GC 80171204 sets the array and count. GC 801712a4 advances the key index by time and computes the
 * fraction used at 801714c0. GC 801699e0 converts that interpolated angle from radians to degrees. */
#include "match/ctx.h"

typedef struct K { char p0[0x1c]; f32 angle; } K;
typedef struct O {
    char p0[0x20]; K *keys; u32 count;
    f32 time; u32 index; f32 fraction;
} O;

static inline const K *key_at(const O *o, u32 i)
{
    return &o->keys[i];
}

void Ent_ANIMATED_CAMERA_DATA_GetFov(O *o, f32 *out)
{
    if (o->index == o->count - 1) {
        *out = key_at(o, o->index)->angle;
    } else {
        *out = key_at(o, o->index)->angle +
            o->fraction * (key_at(o, o->index + 1)->angle - key_at(o, o->index)->angle);
    }
}

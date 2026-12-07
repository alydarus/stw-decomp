/* fn_801714c0 @ 801714c0  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, clean rewrite of a machine-tuned match)
 * Xbox pair 0x1193c0 (thiscall, out pointer on the stack): on the last key (+0x2c == +0x24 - 1) the float at +0x1c of
 * the current 0x20-byte key (+0x20) is stored; otherwise key i + (key i+1 - key i) * fraction +0x30 (0x1193e7..0x1193fc).
 * Same object and the same read-only key lookup as the reviewed fn_801712a4 (Xbox 0x119150) of this unit; through it
 * the current key is formed as base + i * 0x20 (add, then +0x1c) and the next one by index, as in the DOL. */
#include "match/ctx.h"

typedef struct K { char p0[0x1c]; f32 x1c; } K;
typedef struct O {
    char p0[0x20]; K *x20; u32 x24;
    f32 x28; u32 x2c; f32 x30;
} O;

static inline const K *key_at(const O *o, u32 i)
{
    return &o->x20[i];
}

void fn_801714c0(O *o, f32 *out)
{
    if (o->x2c == o->x24 - 1) {
        *out = key_at(o, o->x2c)->x1c;
    } else {
        *out = key_at(o, o->x2c)->x1c + o->x30 * (key_at(o, o->x2c + 1)->x1c - key_at(o, o->x2c)->x1c);
    }
}

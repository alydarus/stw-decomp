/* MenuCaption_GetHeight @ 800d88b4  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py */
#include "match/ctx.h"

typedef struct Value { char p0[0x14]; f32 height; } Value;

u32 GetHeight__11MenuCaptionFv(Value *value) {
    return (u32)value->height;
}

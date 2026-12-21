/* FUN_80245418 @ 80245418  EXACT with GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Pool of the effect 80193aec calls "character breath" (type 0x1a); layout and item size from the init 80245448. */
#include "match/ctx.h"
typedef struct { char p[0x370]; } Item;
typedef struct {
    s32 x0;
    u8 capacity, count;
    Item *items;
    Item **active;
} Pool;
/* 80245428 moves the point into r4. 80245434 calls 8024634c with f1 intact
   and forwards its result. 8024634c tests distance against radius plus quad size. */
typedef struct { f32 x, y, z; } Vec3;
u8 fn_8024634c(Item *, const Vec3 *, f32);
u8 fn_80245418(Pool *pool, s32 index, const Vec3 *point, f32 radius) {
    return fn_8024634c(&pool->items[index], point, radius);
}

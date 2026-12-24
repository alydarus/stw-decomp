/* 8004918c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_PathCheck; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
//CPP
/* GC 80136654 embeds Path at Character+0x450. GC 80010a84 passes f1 through 800491c8 to 8008a36c, which reads four floats from the start and xyz from the end. */
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
typedef unsigned short u16;
struct World { char p0[0x13906]; u16 x13906; char p13908[0x8]; u16 x13910; };
extern World D_8038f4f4;
extern "C" u8 Path_IsWalkBlocked(const PathBody *, const V4 *, const V3 *, s16, int, f32);
extern "C" int Character_PathCheck(Character *c, const V4 *from, const V3 *to, f32 h) {
    if (D_8038f4f4.x13906 >= D_8038f4f4.x13910) return 2;
    return Path_IsWalkBlocked(&c->path, from, to, -2, 1, h) ? 1 : 0;
}

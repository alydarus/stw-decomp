/* 80192a08 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_80192a08 */
//CPP
#include "match/ctx.h"

typedef unsigned short u16;
struct StripStore;
struct Count { u16 n; };
extern "C" int fn_801a54cc(StripStore *, void *points, u16 kind, Count *count);    /* adds a strip */
struct SpriteEffects { char p0[0x1f50]; StripStore *strips; };
extern "C" int fn_80192a08(SpriteEffects *e, void *points, u16 kind, Count *count) {
    return e->strips ? fn_801a54cc(e->strips, points, kind, count) : -1;
}

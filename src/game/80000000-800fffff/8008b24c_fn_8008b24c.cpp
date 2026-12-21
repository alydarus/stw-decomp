/* fn_8008b24c @ 8008b24c  EXACT GC/2.7 -relax_pointers - gama20000 (AI-generated: Claude Opus 5.5); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * 80144338 passes the target to 8008c880. 801d65e4 stores the ladder at +0x564 (801d8004, entity_classes_ladder.cpp). */
/* GC loads the const owner's member before saving LR. The boolean test uses one load of +0x564.
 * The object passed to the +0x98 virtual is also passed to 801d7e2c (+0x9c) and 801d7e64 (+0xa0).
 * The result of s36 is a position, with y at +4 (8008b2ac / 8008b358). The callers forward both position pointers to 8008bcd8 (8008ae08 / 8008b060); it reads xyz. Reviewed by GPT-6.2 Astra. */
#include "match/ctx.h"
#include "match/N1/vt.h"
#include "include/gc_types.h"

struct Ladder : VO {
    char pad4[0x9c - 4];
    void *x9c;
    void *xa0;
};

/* bit fields named by their GC mask */
struct Character {
    char pad0[0x564];
    Ladder *ladder;
    char pad568[4];
    u8 m80 : 1, m40 : 1, m20 : 1, m10 : 1, m08 : 1, m04 : 1, m02 : 1, m01 : 1;
};

struct Path {
    char pad0[0x90];
    Character *target;
};

extern "C" s32 FUN_801d7e2c(Ladder *v);
extern "C" s32 FUN_801d7e64(Ladder *v);

static inline u8 on_ladder(Character *e) {
    return e->ladder && !e->m20;
}

extern "C" int fn_8008b24c(const Path *path, const Vec3 *pt, const Vec3 *other, u32 *out) {
    Character *target = path->target;
    if (target && on_ladder(target)) {
        Ladder *v = target->ladder;
        if (pt->y < reinterpret_cast<const Vec3 *>(v->s36())->y)
            *out = FUN_801d7e2c(v);
        else
            *out = FUN_801d7e64(v);
        return 1;
    }
    return 0;
}

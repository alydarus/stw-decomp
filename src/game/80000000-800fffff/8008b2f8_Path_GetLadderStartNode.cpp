/* Path_GetLadderStartNode @ 8008b2f8  EXACT GC/2.7 -relax_pointers - gama20000 (AI-generated: Claude Opus 5.5) */
/* GC loads the const owner's member before saving LR. The boolean test uses one load of +0x564.
 * The object passed to the +0x98 virtual is also passed to 801d7e2c (+0x9c) and 801d7e64 (+0xa0).
 * The result of s36 is a position, with y at +4 (8008b2ac / 8008b358). The callers forward both position pointers to 8008bcd8 (8008ae08 / 8008b060); it reads xyz. Reviewed by GPT-6.2 Astra. */
#include "match/ctx.h"
#include "match/N1/vt.h"
#include "include/gc_types.h"

struct Object801d7e2c : VO {
    char pad4[0x9c - 4];
    void *x9c;
    void *xa0;
};

/* bit fields named by their GC mask */
struct E8008b2f8 {
    char pad0[0x564];
    Object801d7e2c *x564;
    char pad568[4];
    u8 m80 : 1, m40 : 1, m20 : 1, m10 : 1, m08 : 1, m04 : 1, m02 : 1, m01 : 1;
};

struct O8008b2f8 {
    char pad0[0x8c];
    E8008b2f8 *x8c;
};

extern "C" s32 Ent_LADDER_get_there_node(Object801d7e2c *v);
extern "C" s32 Ent_LADDER_get_back_node(Object801d7e2c *v);

static inline u8 x564_live(E8008b2f8 *e) {
    return e->x564 && !e->m20;
}

extern "C" int Path_GetLadderStartNode(const O8008b2f8 *o, const Vec3 *other, const Vec3 *pt, u32 *out) {
    E8008b2f8 *e = o->x8c;
    if (e && x564_live(e)) {
        Object801d7e2c *v = e->x564;
        if (pt->y < reinterpret_cast<const Vec3 *>(v->s36())->y)
            *out = Ent_LADDER_get_back_node(v);
        else
            *out = Ent_LADDER_get_there_node(v);
        return 1;
    }
    return 0;
}

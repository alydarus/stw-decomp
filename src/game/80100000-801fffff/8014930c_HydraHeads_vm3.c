/* 8014930c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func HydraHeads_vm3 */
#include "match/ctx.h"
#include "match/ctx.h"
struct V4 { f32 x, y, z, w; };
struct Sy {
    char p0[0x20]; u8 b0:1, b1:1, b2:1, b3:1, b4:1, b5:1, b6:1, b7:1; char p1[7]; s32 i28; char p2[8]; s32 i34; s32 i38; u8 b3c;
    char p3[0x20c - 0x3d]; u8 added_heads, raised_heads, head_count, severed_count; u8 x210; u8 destroyed_heads; s8 last_attacker; u8 battlement_hits_left; s32 a214[7]; s32 a230[7]; struct V4 vec[7];
    char p5[0x2cc - 0x2bc]; u8 c2cc[8]; u8 c2d4[8]; u8 f2dc[8]; char p6[0x2ec - 0x2e4]; s32 a2ec[8];
    s32 a30c[8]; s32 a32c[8]; s32 i34c; s32 i350; s32 i354;
};
void Entity_add_to_update_list(void *);
static inline void clr(struct Sy *p) {
    s32 i;
    for (i = 0; i < 7; i++) {
        p->a2ec[i] = 0; p->f2dc[i] = 0; p->a30c[i] = 0;
        { struct V4 *v = &p->vec[i]; v->x = 0.0f; v->y = 0.0f; v->z = 0.0f; }
        p->c2cc[i] = 1; p->c2d4[i] = 1;
        p->a32c[i] = 0; p->a214[i] = 0; p->a230[i] = 0;
        p->b3c = 0;
    }
}
void vm3__10HydraHeadsFv(struct Sy *p) {
    p->i28 = 0; p->i34 = 0; p->i38 = 0;
    p->added_heads = 0; p->raised_heads = 0; p->head_count = 2; p->severed_count = 0;
    p->destroyed_heads = 0;
    p->i34c = 0; p->i350 = 0;
    p->last_attacker = -1; p->battlement_hits_left = 12;
    p->b0 = 0;
    p->i354 = 0;
    clr(p);
    Entity_add_to_update_list(p);
}

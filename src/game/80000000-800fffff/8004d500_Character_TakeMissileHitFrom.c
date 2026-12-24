/* 8004d500 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_TakeMissileHitFrom; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   All field names: include/include/character_generated.h. hostile() is the matrix test of 80048ac4 and 80049794.
   800ab148 sets a group bit for relation 3 (hostile). See 800ab230 and the group test at 801c631c.
   8004d524 skips only the uid copy for a null attacker. 8004d548 always reads its group. */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef unsigned short u16;
extern unsigned D_8038ca98[];
extern u32 Character_TakeMissileHit(Character *, char *, Character *, Character *, int, int, int, int, void *, float);
static inline unsigned hostile(int a, int b) { return (1 << a) & D_8038ca98[(u8)b]; }
u32 Character_TakeMissileHitFrom(Character *a, Character *b, int c, int d, int e, float g, void *f)
{
    a->health.last_hitter = b;
    a->last_attacker = b;
    if (b) a->last_attacker_uid = b->uid;
    return Character_TakeMissileHit(a, (char *)&b->pos, b, b, c, hostile(b->alliance_group, a->alliance_group) != 0, d, e, f, g);
}

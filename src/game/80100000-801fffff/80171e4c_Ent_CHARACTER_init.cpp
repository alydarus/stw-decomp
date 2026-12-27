/* Ent_CHARACTER_init @ 80171e4c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
 * Record initialiser: stores the kind (+0x80), the direction (+0x14, whole V4), the point (+0x24), the delay and
 * the scalar settings, builds the pointer array at +0x88 with array_alloc_ctor_80174414 (n, 0: the third argument
 * is the li r5,0 at 0x80171ea4) and copies the two six-entry tables.
 * Shape note: the flag stored at +0x71 is an int parameter (r9, stored with stb); declared u8 like its siblings,
 * the +0x88 address is scheduled before the first direction store (2 words at 0x80171e90). */
#include "match/ctx.h"
struct V3_80171e4c {
    f32 x, y, z;
    void set(f32 ax, f32 ay, f32 az)
    {
        x = ax;
        y = ay;
        z = az;
    }
};
struct V4_80171e4c {
    f32 x, y, z, w;
};
struct PtrArray_80174414 {
    void **data;
    s32 count;
};
extern "C" void CharacterOrderArray_Alloc(PtrArray_80174414 *a, s32 n, const char *unused);
struct Obj_80171e4c {
    u8 pad0[0x14];
    V4_80171e4c pos;
    V3_80171e4c startPos;
    f32 startAngle;
    s32 squad_id;
    s32 squad_role_unread;
    s32 unread_3c;
    s32 reaction_codes[6];
    s32 reaction_params[6];
    u8 alliance_group;
    u8 unread_71;
    u8 invincible;
    u8 pad73;
    s32 battle_mode;
    s32 spawn_trigger;
    u8 pad7c[4];
    void *info;
    u8 pad84[4];
    PtrArray_80174414 orders;
    u8 pad90;
    u8 not_with_group;    /* 80171c70 leaves it out */
};
extern "C" void Ent_CHARACTER_init(Obj_80171e4c *o, void *a, const V4_80171e4c *v, f32 f, s8 n, u8 b70, s32 battle_mode, s32 b71,
                            s32 x78, s32 squad_id, s32 squad_role_unread, u8 b91, s32 unread_3c, u8 b72, const V3_80171e4c *p, const s32 *t1,
                            const s32 *t2)
{
    o->info = a;
    o->pos = *v;
    o->startPos.set(p->x, p->y, p->z);
    o->startAngle = f;
    o->squad_id = squad_id;
    o->squad_role_unread = squad_role_unread;
    o->unread_3c = unread_3c;
    o->alliance_group = b70;
    o->unread_71 = b71;
    o->invincible = b72;
    o->battle_mode = battle_mode;
    CharacterOrderArray_Alloc(&o->orders, n, 0);
    o->spawn_trigger = x78;
    o->not_with_group = b91;
    for (s8 i = 0; i < 6; i++) {
        o->reaction_codes[i] = t1[i];
        o->reaction_params[i] = t2[i];
    }
}

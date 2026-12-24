/* fn_801774dc @ 801774dc  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, rewritten from the Xbox pair)
 * Slot 4 of the vtable at 8032c850. Xbox pair 0x1284f0: for a non-null entity whose slot 42 (+0xb0,
 * VO::s42 from include/match/N1/vt.h; Xbox +0xa8) gives a character, take this object's name in the entity
 * manager's name table (D_8035b330 +0x3c, plus this+0x14; Xbox [0x343ccc] + [ebx+0x14]) and compare it with stricmp
 * against three names: the first two call Character_SetInvincible(character, 1 / 0) (Xbox 0xa60f0), the third
 * EntityManager_send_f68(&D_8035b330, entity uid, this) (Xbox 0x133120); otherwise every sub-entity of the character
 * (count s8 at +0x530, Character_GetQueuedOrder by index, Xbox 0xa7d50) whose slot 0 returns that same name pointer is triggered
 * with EntityManager_trigger(&D_8035b330, its uid, entity) (Xbox 0x133e50). The index is u32 (cmplw at 80177608,
 * Xbox jb at 0x1285d2) and narrowed to s8 for the call (extsb at 801775c8).
 * The three names are this unit's pooled literals at D_802fe560 + 0x2e3, + 0x2f2 and + 0x302 (8017752c, 80177560,
 * 8017758c), written as pool offsets as the published 8027d904 does for its pooled name.
 * Callee shapes as the binary shows (issue #14): Character_GetQueuedOrder takes the character and an s8 index and returns the
 * entity pointer (800440dc..800440e4); Character_SetInvincible the character and a flag stored in bit 0x10 of +0x23a;
 * EntityManager_send_f68 and EntityManager_trigger the manager, the uid (lhz +6) and a pointer. */
/* Review (GPT-6.2 Astra): EntityManager_trigger reads manager+0x3ed2 at 80066f88; w6_types.h places first_zone at +0x3f4c. Character and name survive the comparisons in r27/r28 (8017750c/30). */
//CPP
#include "match/ctx.h"
#include "match/N1/vt.h"

struct EntityManager {
    char p0[0x3c];
    char *names;
    char p40[0x3f4c - 0x40];
    int first_zone;
};

/* entity: VO's vtable pointer at +0, uid at +6 (lhz at 801775a0/801775ec, Xbox movzx at 0x128576/0x1285b4) */
struct Entity : VO {
    char p4[2];
    u16 uid;
};

struct Chr {
    char p0[0x530];
    s8 count;
    char p531[3];
    Entity **subs;
    char p538[0xea0 - 0x538];
};

struct T8032c850 {
    char p0[0x14];
    int name;
};

extern EntityManager D_8035b330;
extern char D_802fe560[];
extern "C" int stricmp(char *str1, char *str2);
extern "C" void Character_SetInvincible(Chr *c, int flag);
extern "C" void EntityManager_send_f68(EntityManager *m, int uid, T8032c850 *o);
extern "C" Entity *Character_GetQueuedOrder(Chr *c, s8 i);
extern "C" void EntityManager_trigger(EntityManager *m, int idx, Entity *e);

extern "C" void fn_801774dc(T8032c850 *self, Entity *e) {
    char *name;
    Chr *c;
    if (e == 0) return;
    c = (Chr *)e->s42();
    if (c == 0) return;
    name = D_8035b330.names + self->name;
    if (stricmp(name, D_802fe560 + 0x2e3) == 0) {
        Character_SetInvincible(c, 1);
    } else if (stricmp(name, D_802fe560 + 0x2f2) == 0) {
        Character_SetInvincible(c, 0);
    } else if (stricmp(name, D_802fe560 + 0x302) == 0) {
        EntityManager_send_f68(&D_8035b330, e->uid, self);
    } else {
        for (u32 i = 0; i < c->count; i++) {
            Entity *sub = Character_GetQueuedOrder(c, i);
            if (sub->s0() == name) EntityManager_trigger(&D_8035b330, sub->uid, e);
        }
    }
}

/* this file keeps its own struct; these lines stop the build when the shared class changes */
#include "include/shared/as_shared.h"
SAME_LAYOUT(Entity, AT(Entity, uid, Shared_Entity, uid));
SAME_LAYOUT(Chr, AT(Chr, count, Shared_Character, queue_count) && AT(Chr, subs, Shared_Character, queue) && sizeof(Chr) == sizeof(Shared_Character));

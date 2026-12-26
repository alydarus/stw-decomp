/* 8017315c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_SPAWNER_Think */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned int u32;
struct Order { virtual char *name(); };
/* Ent_CHARACTER, names as in 80172270 */
struct P { char p0[4]; u16 x4; char p6[0x14 - 6]; char pos[0x70 - 0x14]; u8 alliance_group; char p71[7]; unsigned int spawn_trigger; void *spawner; struct { char p[0x1c]; int type; } *info; Character *actor; Order **orders; char p8c[4]; s8 order_count; };
struct A { char p0[0x1c]; u8 active; char p1d[3]; u32 max_alive; u32 total_limit; u32 max_tries; u32 delay_ticks; char p30[0x38 - 0x30]; unsigned int trigger; char p3c[0x44 - 0x3c]; P **entities; char p48[4]; u8 *states; u32 state_count; u32 alive_count; u32 spawned_total; u32 tries; u32 timer; };
extern "C" {
extern char D_80358f58[];
extern char D_8035b330[];
extern char D_8038ca98[];
extern char D_802fe2b0[];
u8 ActiveCharacters_HasFree(void *, int);
u8 AllianceGroups_IsLimitReached(void *, u8);
void Entity_set_enabled(P *, int);
Character *ActiveCharacters_Activate(void *, int, void *);
int strcmp(const char *, const char *);
void Character_SetOrderQueue(Character *, s8, Order **);
void Spawn__9CharacterFP15Class_v8032c0f4PC4InitPCv(Character *, P *, void *, void *);
void EntityManager_trigger(void *, int, void *);
u8 Entity_is_enabled(A *);
u8 Entity_is_enabled_with_parents(A *);
void Entity_remove_from_update_list(A *);
}
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802fe2b0
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
static inline u8 hasFree(A *a) {
    u32 i;
    for (i = 0; i < a->state_count; i++) {
        if (a->states[i] == 0) return 1;
    }
    return 0;
}
static inline u32 firstFree(A *a) {
    u32 i;
    for (i = 0; i < a->state_count; i++) {
        if (a->states[i] == 0) return i;
    }
    return 0;
}
static inline u8 spawn(A *a) {
    u32 i;
    P *p;
    Order *found;
    u32 j;
    if (!a->active) return 0;
    if (a->alive_count == a->max_alive) return 0;
    if (a->total_limit && a->spawned_total == a->total_limit) return 0;
    if (!hasFree(a)) return 0;
    if (!ActiveCharacters_HasFree(D_80358f58, 1)) return 0;
    i = firstFree(a);
    p = a->entities[i];
    if (!AllianceGroups_IsLimitReached(D_8038ca98, p->alliance_group)) {
    Entity_set_enabled(p, 1);
    p->spawner = a;
    p->actor = ActiveCharacters_Activate(D_80358f58, p->info->type, p->pos);
    found = 0;
    for (j = 0; j < p->order_count; j++) {
        Order *q = p->orders[j];
        if (strcmp(q->name(), "") == 0) found = q;
    }
    if (p->order_count) Character_SetOrderQueue(p->actor, p->order_count, p->orders);
    p->actor->first_order = found;
    p->actor->x4 = p->x4;
    Spawn__9CharacterFP15Class_v8032c0f4PC4InitPCv(p->actor, p, p->pos, 0);
    if (p->spawn_trigger) EntityManager_trigger(D_8035b330, p->spawn_trigger, p);
    a->states[i] = 1;
    a->alive_count++;
    a->spawned_total++;
    return 1;
    }
    return 0;
}
extern "C" void Think__11Ent_SPAWNERFv(A *a) {
    if (!Entity_is_enabled(a)) return;
    if (!Entity_is_enabled_with_parents(a)) return;
    if (a->timer) a->timer--;
    while (a->timer == 0) {
        a->timer = a->delay_ticks;
        spawn(a);
        a->tries++;
        if (a->tries == a->max_tries) {
            if (a->trigger) EntityManager_trigger(D_8035b330, a->trigger, a);
            Entity_remove_from_update_list(a);
            return;
        }
    }
}

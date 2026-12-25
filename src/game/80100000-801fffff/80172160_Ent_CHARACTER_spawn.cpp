/* Ent_CHARACTER_spawn @ 80172160  EXACT GC/2.7 -O4,s -str pool (hand) - worker B */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"
#include "include/shared/character.h"
struct Order { virtual void *v0(); };
/* a spawn point: makes its character (8005bf10 from the definition at +0x80, placed by +0x14), hands it the attached
 * objects (+0x88, count +0x90) and the one named by the empty text (+0x558), copies id +4 */
struct SpawnDef { char x0[0x1c]; int type; };
struct Ent_CHARACTER {
    const void *vtbl;
    u16 x4;
    char x6[0x14 - 6];
    char pos[0x78 - 0x14];
    u32 spawn_trigger;
    int spawner;
    SpawnDef *info;
    Character *actor;
    Order **orders;
    char x8c[4];
    s8 order_count;
};
extern "C" {
/* the texts of this source file: those of the shared headers come first, then "" */
extern struct Texts { char headers[0x172]; char empty[1]; } D_802FE2B0;
extern char D_80358F58[];
extern char D_8035B330[];
void Character_SetOrderQueue(Character *, int, Order **);
void Spawn__9CharacterFP15Class_v8032c0f4PC4InitPCv(Character *, Ent_CHARACTER *, char *, void *);
Character *ActiveCharacters_Activate(char *, int, char *);
void Entity_set_enabled(Ent_CHARACTER *, int);
void EntityManager_trigger(char *, u32, Ent_CHARACTER *);
int strcmp(void *, char *);
}
extern "C" void Ent_CHARACTER_spawn(Ent_CHARACTER *p, int a, void *b) {
Texts *texts; Order *found; u32 i; Order *obj;
    Entity_set_enabled(p, 1);
    p->spawner = a;
    p->actor = ActiveCharacters_Activate(D_80358F58, p->info->type, p->pos);
    texts = &D_802FE2B0;
    found = 0;
    for (i = 0; i < (u32)p->order_count; i++) {
        obj = p->orders[i];
        if (strcmp(obj->v0(), texts->empty) == 0) found = obj;
    }
    if (p->order_count != 0) Character_SetOrderQueue(p->actor, (u8)p->order_count, p->orders);
    p->actor->first_order = found;
    p->actor->x4 = p->x4;
    Spawn__9CharacterFP15Class_v8032c0f4PC4InitPCv(p->actor, p, p->pos, b);
    if (p->spawn_trigger != 0) EntityManager_trigger(D_8035B330, p->spawn_trigger, p);
}

/* Ent_CHARACTER_spawn @ 80172160  EXACT GC/2.7 -O4,s -str pool (hand) - worker B */
//CPP
#include "match/ctx.h"
#include "match/A/ctx_A.h"
#include "include/shared/character.h"
struct Order { virtual void *v0(); };
/* spawner: makes its character (8005bf10 from the definition at +0x80, placed by +0x14), hands it the attached
 * objects (+0x88, count +0x90) and the one named by the pool string 802fe2b0+0x172 (+0x558), copies id +4 */
struct SpawnDef { char x0[0x1c]; int x1c; };
struct Spawner {
    const void *vtbl;
    u16 x4;
    char x6[0x14 - 6];
    char x14[0x78 - 0x14];
    u32 x78;
    int x7c;
    SpawnDef *x80;
    Character *x84;
    Order **x88;
    char x8c[4];
    s8 x90;
};
extern "C" {
extern char D_802FE2B0[];
extern char D_80358F58[];
extern char D_8035B330[];
void Character_SetOrderQueue(Character *, int, Order **);
void Spawn__9CharacterFP15Class_v8032c0f4PC4InitPCv(Character *, Spawner *, char *, void *);
Character *ActiveCharacters_Activate(char *, int, char *);
void Entity_set_enabled(Spawner *, int);
void EntityManager_trigger(char *, u32, Spawner *);
int strcmp(void *, char *);
}
extern "C" void Ent_CHARACTER_spawn(Spawner *p, int a, void *b) {
char *name; Order *found; u32 i; Order *obj;
    Entity_set_enabled(p, 1);
    p->x7c = a;
    p->x84 = ActiveCharacters_Activate(D_80358F58, p->x80->x1c, p->x14);
    name = D_802FE2B0;
    found = 0;
    for (i = 0; i < (u32)p->x90; i++) {
        obj = p->x88[i];
        if (strcmp(obj->v0(), name + 0x172) == 0) found = obj;
    }
    if (p->x90 != 0) Character_SetOrderQueue(p->x84, (u8)p->x90, p->x88);
    p->x84->x558 = found;
    p->x84->x4 = p->x4;
    Spawn__9CharacterFP15Class_v8032c0f4PC4InitPCv(p->x84, p, p->x14, b);
    if (p->x78 != 0) EntityManager_trigger(D_8035B330, p->x78, p);
}

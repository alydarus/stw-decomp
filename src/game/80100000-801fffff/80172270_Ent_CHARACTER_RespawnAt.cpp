/* 80172270 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_CHARACTER_RespawnAt */
//CPP
#include "match/ctx.h"

/* Puts an entity back into the world at a given place: remembers the state of its old actor, stores the place and the
   facing angle, drops the place to the ground, makes a new actor there and gives it the old state. The second half is
   that of 80172cc0 (first spawn). Names are guesses. */
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;

struct V3 {
    f32 x, y, z;
    void Set(f32 X, f32 Y, f32 Z) { x = X; y = Y; z = Z; }
};
#define SHARED_OWN_V3
#include "include/shared/character.h"

struct Order {
    virtual char *name();
};
struct ActorState {
    int valid;
    char p4[0x74];
};
struct ActorInfo {
    char p0[0x1c];
    int type;
};
struct OwnEntity {
    char p0[4];
    u16 id;
    char p6[0x14 - 6];
    V4 pos;
    V3 startPos;
    f32 startAngle;
    char p34[0x78 - 0x34];
    u32 spawn_trigger;
    int spawner;
    ActorInfo *info;
    Character *actor;
    Order **items;
    char p8c[4];
    s8 itemCount;
};

extern "C" {
extern char *sda_m7538;
extern char D_80358f58[];
extern char D_8035b330[];
void Character_SaveSnapshot(Character *, ActorState *);
void RemoveActor__13Ent_CHARACTERFUc(OwnEntity *, int);
void Grid_DropPointToFloor(void *, V4 *);
void Entity_set_enabled(OwnEntity *, int);
Character *ActiveCharacters_Activate(char *, int, V4 *);
int strcmp(const char *, const char *);
void Character_SetOrderQueue(Character *, s8, Order **);
void Spawn__9CharacterFP15Class_v8032c0f4PC4InitPCv(Character *, OwnEntity *, V4 *, ActorState *);
void EntityManager_trigger(char *, int, OwnEntity *);
void Ent_CHARACTER_RespawnAt(OwnEntity *e, const V4 *p, f32 angle);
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

/* the last item without a name */
static inline Order *FindUnnamed(OwnEntity *e)
{
    Order *found;
    u32 i;
    found = 0;
    for (i = 0; i < e->itemCount; i++) {
        Order *item = e->items[i];
        if (strcmp(item->name(), "") == 0) found = item;
    }
    return found;
}

void Ent_CHARACTER_RespawnAt(OwnEntity *e, const V4 *p, f32 angle)
{
    bool hasState = false;
    ActorState state;
    state.valid = 0;
    if (e->actor) {
        Character_SaveSnapshot(e->actor, &state);
        hasState = true;
    }
    RemoveActor__13Ent_CHARACTERFUc(e, 1);
    e->startPos.Set(p->x, p->y, p->z);
    e->startAngle = angle;
    V4 v;
    v.x = p->x;
    v.y = p->y;
    v.z = p->z;
    v.w = p->w;
    v.y += 0.25f;
    Grid_DropPointToFloor(sda_m7538, &v);
    e->pos = v;
    Entity_set_enabled(e, 1);
    e->spawner = 0;
    e->actor = ActiveCharacters_Activate(D_80358f58, e->info->type, &e->pos);
    Order *item = FindUnnamed(e);
    if (e->itemCount) Character_SetOrderQueue(e->actor, e->itemCount, e->items);
    e->actor->first_order = item;
    e->actor->x4 = e->id;
    Spawn__9CharacterFP15Class_v8032c0f4PC4InitPCv(e->actor, e, &e->pos, hasState ? &state : 0);
    if (e->spawn_trigger) EntityManager_trigger(D_8035b330, e->spawn_trigger, e);
}

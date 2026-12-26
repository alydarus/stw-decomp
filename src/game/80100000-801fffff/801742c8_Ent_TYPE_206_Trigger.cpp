/* 801742c8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Trigger__13RespawnEntityFv */
//CPP
#include "match/ctx.h"
struct EntityInterface;

typedef float f32;
struct Vec4 { f32 x, y, z, w; };
struct Ent_CHARACTER;    /* a place where characters come into the world */
struct Ent_SPAWN_AT_POSITION {    /* vtable 0x8032B9E0 */
    char p0[0x14];
    int pointId;
    Vec4 pos;
    f32 angle;
    void Trigger(EntityInterface *);
};
extern char D_8035b330[];    /* the entity manager */
extern "C" Ent_CHARACTER *EntityManager_get_entity_mapped(void *manager, int id);    /* finds an entity */
extern "C" void Ent_CHARACTER_RespawnAt(Ent_CHARACTER *, const Vec4 *pos, f32 angle);    /* puts its character back into the world */
void Ent_SPAWN_AT_POSITION::Trigger(EntityInterface *) { Ent_CHARACTER_RespawnAt(EntityManager_get_entity_mapped(D_8035b330, pointId), &pos, angle); }

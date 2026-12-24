/* Path_TriggerWaypointEntity @ 8008c7c8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Path_TriggerWaypointEntity; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * 80075524 loads the waypoints. 80066f40 indexes its entity table with waypoint+0x1c and calls slot 4. */
//CPP
#include "match/ctx.h"
#include "include/shared/path_body.h"

/* HasEntity(): the DOL works out the second entry's address on its own (addi r0, r5, 0x1c at 0x8008c838, lwzx at 0x8008c83c) after
   lwz 0x1c at 0x8008c818 for the first, and compares cmpw r4, r0 at 0x8008c840; with plain fields in both places the compiler
   shares the address and the function is one word short (39 of 40). */
typedef unsigned char u8;
typedef short s16;
/* 0x20 bytes a piece */
struct Waypoint {
    char p0[0x1c];
    int entity;    /* -1: none */
    bool HasEntity(int id) const { return id == entity; }
};
struct Character;
struct EntityManager;
extern "C" {
extern EntityManager D_8035b330;
extern Waypoint *sda13_m733c;    /* the table of waypoints */
void EntityManager_trigger(EntityManager *, int entity, Character *);
}
extern "C" void Path_TriggerWaypointEntity(PathBody *path) {
    path->flags76.b2 = 0;
    s16 current = path->waypoint_index;
    if (current == 0 || current == path->waypoint_count) return;
    int entity = sda13_m733c[path->waypoints[current]].entity;
    if (entity > -1) {
        int before = current - 1;
        if (sda13_m733c[path->waypoints[before]].HasEntity(entity)) EntityManager_trigger(&D_8035b330, entity, path->owner);
    }
}

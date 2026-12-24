/* Path_TriggerWaypointEntity @ 8008c7c8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Path_TriggerWaypointEntity; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * 80075524 loads the waypoints. 80066f40 indexes its entity table with waypoint+0x1c and calls slot 4. */
//CPP
#include "match/ctx.h"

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
struct Path {
    char p0[0xc];
    s16 waypoints[25];
    char p3e[0x62 - 0x3e];
    s16 current;
    char p64[0x6a - 0x64];
    s16 count;
    char p6c[0x76 - 0x6c];
    u8 x76 : 2, f20 : 1, x76b : 5;
    char p77[0x8c - 0x77];
    Character *owner;
};
extern "C" void Path_TriggerWaypointEntity(Path *path) {
    path->f20 = 0;
    s16 current = path->current;
    if (current == 0 || current == path->count) return;
    int entity = sda13_m733c[path->waypoints[current]].entity;
    if (entity > -1) {
        int before = current - 1;
        if (sda13_m733c[path->waypoints[before]].HasEntity(entity)) EntityManager_trigger(&D_8035b330, entity, path->owner);
    }
}

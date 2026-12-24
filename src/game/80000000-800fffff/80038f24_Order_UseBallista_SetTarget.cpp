/* 80038f24 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Order_UseBallista_SetTarget */
/* Field names: the order: killzone_id, killzone, target_mode, target_uid, target, time_left and weight as in 801d3c24 (the killzone calls notify,
   80038f14); by_player = answer of owner->isPlayer (80037208); shooter registers with the killzone and owns the shots; pull_back goes to
   BallistaCamera_SetPullBack. The ballista: kind 2 has a beam; camera_pos (80146d5c, 80191df8); fov 45 to 15 with the stick (80191d88);
   muzzle, muzzle_index (80191a80); pitch, yaw (801900dc) */
//CPP
#include "match/ctx.h"

typedef unsigned int u32;
struct Unit;
struct Base { char p0[0x54]; };
struct Listener { int x0[4]; };
struct O : Base, Listener { u32 killzone_id; int target_mode; int target_uid; Unit *killzone; int target; void *shooter; char p7c[0x10]; int time_left; };
extern "C" char D_8035b330[];
extern "C" Unit *EntityManager_get_entity_mapped(void *, u32);
extern "C" void Ent_KILLZONE_add_link(Unit *, void *, Listener *);
extern "C" void Order_UseBallista_SetTarget(O *o, void *shooter, int id, int mode, int uid) {
    o->killzone_id = id;
    o->target_mode = mode;
    o->target_uid = uid;
    o->shooter = shooter;
    o->target = 0;
    o->time_left = 0;
    if (o->killzone_id) {
        o->killzone = EntityManager_get_entity_mapped(D_8035b330, o->killzone_id);
        Ent_KILLZONE_add_link(o->killzone, shooter, o);
    } else {
        o->killzone = 0;
    }
}

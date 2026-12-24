/* Ent_ACT_KILLZONE_OnEnter @ 801d9d20  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_ACT_KILLZONE_OnEnter; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Order slots +0x124 and +0x128 follow include/include/entity_iface_803145bc.h (switch at 80046a14).
   Class: the loader switch of 80067ad0 sends entity type 55 to 8026b99c, which builds this class (vtable 80331494);
   8006901c holds "ET_ACT_KILLZONE" for the same number, and so does the Xbox build.
   vm73: slot +0x124 of that vtable.
   The object has a second base at +0x54 (table 80331494 + 0x14c), the listener of the killzone links: its slots go to 801d9b6c,
   801da398 (returns +0x5c), 801da390 (returns +0x60) and 801d9cf8; 801d3c24 stores those two as target mode and target uid.
   killzone_id / killzone: 801d9d20 looks +0x58 up and registers the owner with that killzone (801d3c24). marker_id: +0x64, the
   entity whose position becomes the post at +0x6c.
   Character: +0x14 position, +0x24c activity (id at +8), +0x2d8 / +0x2dc the walk step of 800edea0 (activity it last saw, state), +0x548 combat manager with the
   ranged helper at +0x10c. */
//CPP
#include "match/ctx.h"

typedef struct { float x, y, z, w; } V4;
struct Mgr { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual V4 *get(); };
typedef struct { char p0[0x10c]; void *ranged_helper; } CombatManager;
typedef struct { char p0[0x14]; float x, y, z, w; char p24[0x2d8 - 0x24]; int walk_activity; int walk_state; char p2e0[0x548 - 0x2e0]; CombatManager *combat_mgr; } Character;
struct Order { char p0[0x20]; Character *owner; char p24[0x54 - 0x24]; };
struct Listener { int s0; };
struct Ent_ACT_KILLZONE : Order, Listener { void *killzone_id; int target_mode; int target_uid; void *marker_id; char p68[4]; V4 post; int target; void *killzone; };
extern "C" {
extern char D_8035b330[];
extern void *EntityManager_get_entity_mapped(void *, void *);
extern void Ent_KILLZONE_add_link(void *, Character *, Listener *);
extern void fn_8012bebc(void *, int, int, float);
}
extern "C" void Ent_ACT_KILLZONE_OnEnter(Ent_ACT_KILLZONE *order) {
    if (order->killzone_id) {
        if (order->killzone == 0) order->killzone = EntityManager_get_entity_mapped(D_8035b330, order->killzone_id);
        Ent_KILLZONE_add_link(order->killzone, order->owner, order);
    }
    if (order->marker_id) {
        Mgr *m = (Mgr *)EntityManager_get_entity_mapped(D_8035b330, order->marker_id);
        V4 *v = m->get();
        order->post.x = v->x;
        order->post.y = v->y;
        order->post.z = v->z;
        order->post.w = v->w;
    } else {
        Character *e = order->owner;
        order->post.x = e->x;
        order->post.y = e->y;
        order->post.z = e->z;
        order->post.w = e->w;
    }
    order->target = 0;
    if (order->owner && order->owner->combat_mgr && order->owner->combat_mgr->ranged_helper) fn_8012bebc(order->owner->combat_mgr->ranged_helper, order->target, 0, 0.0f);
    {
        Character *e = order->owner;
        e->walk_activity = 0xd3;
        e->walk_state = 0;
    }
}

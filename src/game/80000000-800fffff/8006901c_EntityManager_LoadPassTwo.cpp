/* 8006901c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func EntityManager_LoadPassTwo */
/* Field names: record_type_count (80067368 (texts "entities", "entity types")); ladder_handles, pf_linkers, scripted_masters
   (80067ad0 (texts "ladder handles", "pf linkers", "scripted masters", "masters")); pickup_manager (8026b46c makes it and stores it). */
//CPP
#include "match/ctx.h"
#include "include/shared/limits.h"


typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
#define V(n) virtual void v##n();
#define V10(n) V(n##0) V(n##1) V(n##2) V(n##3) V(n##4) V(n##5) V(n##6) V(n##7) V(n##8) V(n##9)
struct Ent;
struct Ent2 {
    V10() V10(1) V10(2) V10(3) V10(4) V10(5) V10(6) V10(7)
    V(80) V(81) V(82) V(83) V(84) virtual Ent *v15c();
};
struct Ent {
    V10() V10(1) V10(2) V10(3) V(40) V(41) V(42) virtual Ent2 *vb4();
    V10(5) V10(6) V(70) V(71) V(72) V(73) V(74) V(75) V(76) V(77) V(78) virtual void v12c(); virtual void v130();
    V(79) V10(8) V(90) virtual void v164(int, int, float);
};
/* the members that the second pass touches, one struct for each kind of entity */
struct Character;
struct PickupEnt { char p0[0x54]; Character *taker; };                                  /* match/pickup.h */
struct MasterEnt { char p0[0x18]; u8 scripted; };
struct SampledEffectEnt { char p0[0x14]; void *name; };
struct DropMarkerEnt { char p0[0x14]; int pickup_type; char p18[0x28 - 0x18]; u32 generator_id; };    /* 8017cf14 */
struct PickupGeneratorEnt { char p0[0x2c]; int pickup_type; };                   /* 8017cf60 */
struct Sub { char p[0x2c]; };
struct EntityManager {
    Ent **x0;
    int x4;
    int x8;
    void **xc;
    int count;
    int update_list;
    u32 *types;
    u32 record_type_count;
    u32 *ladder_handles;
    int x24;
    Ent **pf_linkers;
    char p2c[ENTITY_MANAGER_AT(0x3ee4) - 0x2c];
    void *pickup_manager;
    char p3ee8[0x3f08 - 0x3ee8];
    Sub particle_parser;
    char p3f34[8];
    Ent **scripted_masters;
    int x3f40;
    Ent **masters;
};
struct G2 { int x0, x4; Character *x8; };
extern "C" char D_80316e10[];
extern "C" char D_802edc2c[];
extern "C" char D_80359ce0[];
extern EntityManager D_8035b330;
extern G2 D_80358f58;
extern struct BallistaArray { Ent **items; u32 count; } sda13_m6ac8;
extern "C" void *Memory_Alloc(u32, void *, const char *, int, int);
extern "C" void Memory_Free(void *);
extern "C" Ent *EntityManager_get_entity_mapped(EntityManager *, u32);
extern "C" void PickupManager_set_placed(void *, int, Ent *);
extern "C" void Ent_ACT_CIVILIAN_PANIC_ResolveEntity(void *);
extern "C" void Ent_MASTER_resolve(Ent *);
extern "C" int Parser_FindEffect(Sub *, void *);
extern "C" void Ent_SAMPLED_EFFECT_Prepare(Ent *, u16);
extern "C" void Ent_INANIMATE_OBJECT_ResolveLinks(Ent *);
extern "C" void SquadManager_AttachSquad(Ent *, u32);
extern "C" void Ent_BALLISTA3_CreateRigidBody(Ent *);
extern "C" void BallistaArray_Set(BallistaArray *, int, Ent *);
extern "C" void Ent_AUTO_PICKUP_GENERATOR_add_marker(Ent *, Ent *);
extern "C" void Ent_SAMPLED_EFFECT_ResolveLinks(Ent *);
extern "C" void ModelDatabase_ResolveMasters(void *);
extern "C" void Ent_USE_PACKAGE_InitCameraRequest(void);
extern "C" void EntityTypes_free(u32 **);
extern "C" void Ent_ACT_USE_ResolveEntity(Ent *);
extern "C" void Register__11SquadEntityFv(Ent *);
extern "C" void Init__12CameraEntityFv(Ent *);
extern "C" void Ent_RELAY_resolve_targets(Ent *);
extern "C" void Ent_BREAKPOINT_resolve(Ent *);
extern "C" void Ent_DROP_PICKUP_resolve(Ent *);
extern "C" void Ent_SET_USE_TARGET_ResolveMarker(Ent *);
extern "C" void Ent_USE_PACKAGE_ResolveLinks(Ent *);
extern "C" void Ent_FORMATION_AREA_resolve(Ent *);
extern "C" void Ent_TARGET_ACQUIRE_AREA_resolve(Ent *);
extern "C" void Ent_PURSUE_AREA_resolve(Ent *);
extern "C" void resolve__13Ent_VOICEOVERFv(Ent *);
extern "C" void Ent_GENERIC_CHAT_MANAGER_resolve(Ent *);
extern "C" void Ent_LADDER_POSITION_MARKER_resolve(Ent *);
extern "C" void Ent_ACT_GUARD_resolve(Ent *);
extern "C" void Ent_ACT_FIRE_ONE_ARROW_resolve(Ent *);
extern "C" void Ent_STOPWATCH_resolve(Ent *);
extern "C" void Ent_RADAR_PULSE_resolve(Ent *);
extern "C" void Ent_POSITION_MARKER_ApplyNodeId(Ent *);
extern "C" void Ent_ANIMATION_CreateBody(Ent *);
extern "C" void Ent_ARTILLERY_ResolveLinks(Ent *);
extern "C" void Ent_ACT_CHANGE_ALLIANCE_ResolveLinks(Ent *);
extern "C" void ResolveLinks__9Ent_CHESTFv(Ent *);
extern "C" void Ent_FLAMMABLE_AREA_CreateBody(Ent *);
extern "C" void Ent_IGNITE_AREA_ResolveLinks(Ent *);
extern "C" void Ent_KICKABLE_CreateBody(Ent *);
extern "C" void Ent_LEVER_CreateBody(Ent *);
extern "C" void Ent_LIGHTSOURCE_CreateLight(Ent *);
extern "C" void Ent_ANIM_COMPOUND_ResolveLinks(Ent *);
extern "C" void Ent_SHRINE_ResolveLinks(Ent *);
extern "C" void Ent_WORLDSPAWN_ANIM_ResolveLinks(Ent *);
extern "C" void Ent_TORCH_CreateLights(Ent *);
extern "C" void Ent_ACT_TOGGLE_VIP_ResolveLinks(Ent *);
extern "C" void Ent_ACT_TOGGLE_INVINCIBILITY_ResolveLinks(Ent *);
extern "C" void Ent_DOOR_CreateBodies(Ent *);
extern "C" void Ent_ACT_HURT_resolve(Ent *);
inline void *operator new(unsigned long, void *p) { return p; }
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802edc2c
   (pointer tables that survived: 0x80325728 and 0x80323264) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
static const char *comparisonName[6] = { "<", ">", "=", "<=", ">=", "!=" };
static const char *operatorName[4] = { "+", "-", "*", "/" };
static const char *headerVerse = "KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
/* text of the functions that come before this one in the file, in pool order from 0x802eddee */
static const char *earlierText[28] = {
    "GC_HW2_Release_Prefix.h",
    "",
    "PARTICLES\\",
    ".minus",
    ".remove",
    "%d ",
    "\n",
    "ENTITIES\\TEST.ENT",
    "entity_manager.cpp",
    "entities",
    "entity types",
    "after entity loading pass one complete",
    "After initialising random character names",
    "after entity loading pass two complete",
    "Unrecognised entity type '%d'.,.. skipping\n",
    "checkpoints",
    "scripted masters",
    "masters",
    "after creating all entities",
    "after loading models & anims for %d of %d - type %s",
    "after loading models & anims for STONE_CHARACTER",
    "after initialising ACTIVE_CHARACTERS",
    "squad list",
    "after creating squads",
    "before initialising particle manager",
    "after initialising particle manager",
    "ladder handles",
    "pf linkers",
};
inline void *Alloc(u32 s) { return Memory_Alloc(s, D_80316e10, "GC_HW2_Release_Prefix.h", 0x38, 4); }
struct Vec {
    Ent **data; u32 cap; u32 n;
    Vec() : cap(8), n(0) { data = (Ent **)Alloc((cap * 4 + 3) & ~3); }
    ~Vec() { while (n != 0) n--; Memory_Free(data); }
};
static inline void grow(Vec *v) {
    u32 w = (v->cap * 2 * sizeof(Ent *) + 3) >> 2;
    Ent **old = v->data;
    u32 n = v->n;
    u32 i;
    v->cap *= 2;
    v->n = 0;
    v->data = (Ent **)Alloc(w << 2);
    for (i = 0; i < n; i++) new (&v->data[v->n++]) Ent *(old[i]);
    Memory_Free(old);
}
static inline void push(Vec *v, Ent *const &x) {
    if (v->n == v->cap) grow(v);
    new (&v->data[v->n++]) Ent *(x);
}

extern "C" void EntityManager_LoadPassTwo(EntityManager *o) {
    Vec v;
    int nlad = 0, npf = 0, nchk = 0, nbal = 0, nm1 = 0, nm2 = 0, npick = 0;
    u32 i;
    for (i = 0; i < o->record_type_count; i++) {
        const char *name = 0;
        Ent *e;
        Ent *f;
        switch (o->types[i]) {
        case 0x3:
            name = "ET_CAMERA";
            Init__12CameraEntityFv(EntityManager_get_entity_mapped(&D_8035b330, i));
            break;
        case 0x11:
            name = "ET_PICKUP";
            e = EntityManager_get_entity_mapped(o, i);
            ((PickupEnt *)e)->taker = D_80358f58.x8;
            PickupManager_set_placed(o->pickup_manager, npick++, e);
            break;
        case 0x5:
            name = "ET_POSITION_MARKER";
            Ent_POSITION_MARKER_ApplyNodeId(EntityManager_get_entity_mapped(o, i));
            break;
        case 0x4e:
            name = "ET_LADDER_POSITION_MARKER";
            Ent_LADDER_POSITION_MARKER_resolve(EntityManager_get_entity_mapped(o, i));
            break;
        case 0x7:
            name = "ET_SPAWNER";
            EntityManager_get_entity_mapped(o, i)->v130();
            break;
        case 0x10:
            name = "ET_ACT_GROUP_MOVE";
            break;
        case 0xa5:
            name = "ET_ACT_CIVILIAN_PANIC";
            Ent_ACT_CIVILIAN_PANIC_ResolveEntity(o->xc[i]);
            break;
        case 0xf:
            name = "ET_RELAY";
            Ent_RELAY_resolve_targets(EntityManager_get_entity_mapped(o, i));
            break;
        case 0xb5:
            name = "ET_USE_PACKAGE";
            Ent_USE_PACKAGE_ResolveLinks(EntityManager_get_entity_mapped(o, i));
            break;
        case 0x15:
            name = "ET_SET_USE_TARGET";
            Ent_SET_USE_TARGET_ResolveMarker(EntityManager_get_entity_mapped(o, i));
            break;
        case 0x16:
            name = "ET_ACT_USE";
            Ent_ACT_USE_ResolveEntity(EntityManager_get_entity_mapped(o, i));
            break;
        case 0x23:
            name = "ET_MASTER";
            e = EntityManager_get_entity_mapped(o, i);
            Ent_MASTER_resolve(e);
            if (((MasterEnt *)e)->scripted) o->scripted_masters[nm1++] = e;
            o->masters[nm2++] = e;
            break;
        case 0x29:
            name = "ET_LADDER";
            o->ladder_handles[nlad++] = i;
            break;
        case 0x9e:
            name = "ET_PF_LINKER";
            { Ent **a = &o->pf_linkers[npf++]; *a = EntityManager_get_entity_mapped(o, i); }
            break;
        case 0x2e:
            name = "ET_ACT_CHANGE_ALLIANCE";
            Ent_ACT_CHANGE_ALLIANCE_ResolveLinks(EntityManager_get_entity_mapped(&D_8035b330, i));
            break;
        case 0x37:
            name = "ET_ACT_KILLZONE";
            EntityManager_get_entity_mapped(o, i)->v164(0, 0, 0.0f);
            break;
        case 0x3a:
            name = "ET_SETUP_REACTIONS";
            break;
        case 0x38:
            name = "ET_ANIMATION";
            Ent_ANIMATION_CreateBody(EntityManager_get_entity_mapped(o, i));
            break;
        case 0x12:
            name = "ET_LEVER";
            Ent_LEVER_CreateBody(EntityManager_get_entity_mapped(o, i));
            break;
        case 0x3c:
            name = "ET_SAMPLED_EFFECT";
            e = EntityManager_get_entity_mapped(o, i);
            push(&v, e);
            Ent_SAMPLED_EFFECT_Prepare(e, Parser_FindEffect(&o->particle_parser, ((SampledEffectEnt *)e)->name));
            break;
        case 0x3f:
            name = "ET_TORCH";
            Ent_TORCH_CreateLights(EntityManager_get_entity_mapped(o, i));
            break;
        case 0x47:
            name = "ET_ACT_GUARD";
            Ent_ACT_GUARD_resolve(EntityManager_get_entity_mapped(o, i));
            break;
        case 0xa6:
            name = "ET_TARGET_ACQUIRE_AREA";
            Ent_TARGET_ACQUIRE_AREA_resolve(EntityManager_get_entity_mapped(&D_8035b330, i));
            break;
        case 0xa7:
            name = "ET_PURSUE_AREA";
            Ent_PURSUE_AREA_resolve(EntityManager_get_entity_mapped(&D_8035b330, i));
            break;
        case 0xa8:
            name = "ET_FORMATION_AREA";
            Ent_FORMATION_AREA_resolve(EntityManager_get_entity_mapped(&D_8035b330, i));
            break;
        case 0x4f:
            name = "ET_ACT_TOGGLE_INVINCIBILITY";
            Ent_ACT_TOGGLE_INVINCIBILITY_ResolveLinks(EntityManager_get_entity_mapped(&D_8035b330, i));
            break;
        case 0xba:
            name = "ET_ACT_TOGGLE_VIP";
            Ent_ACT_TOGGLE_VIP_ResolveLinks(EntityManager_get_entity_mapped(&D_8035b330, i));
            break;
        case 0x50:
            name = "ET_SNOW";
            break;
        case 0x51:
            name = "ET_ANIM_COMPOUND";
            Ent_ANIM_COMPOUND_ResolveLinks(EntityManager_get_entity_mapped(o, i));
            break;
        case 0x68:
            name = "ET_HYDRA_TARGET";
            break;
        case 0x64:
            name = "ET_INANIMATE_OBJECT";
            Ent_INANIMATE_OBJECT_ResolveLinks(EntityManager_get_entity_mapped(o, i)->vb4()->v15c());
            break;
        case 0x66:
            name = "ET_ARTILLERY";
            Ent_ARTILLERY_ResolveLinks(EntityManager_get_entity_mapped(o, i));
            break;
        case 0x75:
            name = "ET_STOPWATCH";
            Ent_STOPWATCH_resolve(EntityManager_get_entity_mapped(o, i));
            break;
        case 0x77:
            name = "ET_RADAR_PULSE";
            Ent_RADAR_PULSE_resolve(EntityManager_get_entity_mapped(o, i));
            break;
        case 0x80:
            name = "ET_ACT_FIRE_ONE_ARROW";
            Ent_ACT_FIRE_ONE_ARROW_resolve(EntityManager_get_entity_mapped(o, i));
            break;
        case 0x6d:
            name = "ET_ACT_JOIN_SQUAD";
            EntityManager_get_entity_mapped(&D_8035b330, i);
            break;
        case 0x6e:
            name = "ET_ACT_LEAVE_SQUAD";
            EntityManager_get_entity_mapped(&D_8035b330, i);
            break;
        case 0x7b:
            name = "ET_SQUAD_JOIN_SQUAD";
            EntityManager_get_entity_mapped(&D_8035b330, i);
            break;
        case 0x6f:
            name = "ET_SQUAD_MANAGER";
            SquadManager_AttachSquad(EntityManager_get_entity_mapped(o, i), i);
            break;
        case 0x74:
            name = "ET_SQUAD_FORMATION";
            Register__11SquadEntityFv(EntityManager_get_entity_mapped(o, i));
            break;
        case 0x70:
            name = "ET_SQUAD_ACT_ATTACK";
            Register__11SquadEntityFv(EntityManager_get_entity_mapped(o, i));
            break;
        case 0x71:
            name = "ET_SQUAD_ACT_ATTACK_INANIMATE";
            Register__11SquadEntityFv(EntityManager_get_entity_mapped(o, i));
            break;
        case 0x72:
            name = "ET_SQUAD_ACT_PATROL";
            Register__11SquadEntityFv(EntityManager_get_entity_mapped(o, i));
            break;
        case 0xbd:
            name = "ET_SQUAD_ACT_PATHFIND_TO_POINT";
            Register__11SquadEntityFv(EntityManager_get_entity_mapped(o, i));
            break;
        case 0x73:
            name = "ET_SQUAD_ACT_GUARD";
            Register__11SquadEntityFv(EntityManager_get_entity_mapped(o, i));
            break;
        case 0x8e:
            name = "ET_SQUAD_ACT_KILLZONE";
            Register__11SquadEntityFv(EntityManager_get_entity_mapped(o, i));
            break;
        case 0x8f:
            name = "ET_SQUAD_ACT_IDLE";
            Register__11SquadEntityFv(EntityManager_get_entity_mapped(o, i));
            break;
        case 0x90:
            name = "ET_SQUAD_ACT_ANIMATE";
            Register__11SquadEntityFv(EntityManager_get_entity_mapped(o, i));
            break;
        case 0x91:
            name = "ET_SQUAD_ACT_CHANGE_ALLIANCE";
            Register__11SquadEntityFv(EntityManager_get_entity_mapped(o, i));
            break;
        case 0x92:
            name = "ET_SQUAD_ACT_TOGGLE_INVINCIBILITY";
            Register__11SquadEntityFv(EntityManager_get_entity_mapped(o, i));
            break;
        case 0xbb:
            name = "ET_SQUAD_ACT_TOGGLE_VIP";
            Register__11SquadEntityFv(EntityManager_get_entity_mapped(o, i));
            break;
        case 0x93:
            name = "ET_SQUAD_ACT_MURDER";
            Register__11SquadEntityFv(EntityManager_get_entity_mapped(o, i));
            break;
        case 0xa3:
            name = "ET_SQUAD_ACT_CELEBRATE";
            Register__11SquadEntityFv(EntityManager_get_entity_mapped(o, i));
            break;
        case 0x86:
            name = "ET_DROP_PICKUP";
            Ent_DROP_PICKUP_resolve(EntityManager_get_entity_mapped(o, i));
            break;
        case 0x88:
            name = "ET_CHECKPOINT";
            { Ent **a = o->x0; Ent *x = EntityManager_get_entity_mapped(o, i); a[nchk] = x; nchk++; }
            break;
        case 0x95:
            name = "ET_LIGHTSOURCE";
            Ent_LIGHTSOURCE_CreateLight(EntityManager_get_entity_mapped(o, i));
            break;
        case 0x99:
            name = "ET_IGNITE_AREA";
            Ent_IGNITE_AREA_ResolveLinks(EntityManager_get_entity_mapped(o, i));
            break;
        case 0x9a:
            name = "ET_FLAMMABLE_AREA";
            Ent_FLAMMABLE_AREA_CreateBody(EntityManager_get_entity_mapped(o, i));
            break;
        case 0x98:
            name = "ET_CHEST";
            ResolveLinks__9Ent_CHESTFv(EntityManager_get_entity_mapped(o, i));
            break;
        case 0x9c:
            name = "ET_BALLISTA3";
            e = EntityManager_get_entity_mapped(o, i);
            Ent_BALLISTA3_CreateRigidBody(e);
            BallistaArray_Set(&sda13_m6ac8, nbal++, e);
            break;
        case 0xac:
            name = "ET_AUTO_PICKUP_DROP_MARKER";
            e = EntityManager_get_entity_mapped(o, i);
            f = EntityManager_get_entity_mapped(&D_8035b330, ((DropMarkerEnt *)e)->generator_id);
            Ent_AUTO_PICKUP_GENERATOR_add_marker(f, e);
            ((DropMarkerEnt *)e)->pickup_type = ((PickupGeneratorEnt *)f)->pickup_type;
            break;
        case 0xad:
            name = "ET_VOICEOVER";
            resolve__13Ent_VOICEOVERFv(EntityManager_get_entity_mapped(o, i));
            break;
        case 0xbf:
            name = "ET_SHRINE";
            Ent_SHRINE_ResolveLinks(EntityManager_get_entity_mapped(o, i));
            break;
        case 0xc2:
            name = "ET_WORLDSPAWN_ANIM";
            Ent_WORLDSPAWN_ANIM_ResolveLinks(EntityManager_get_entity_mapped(o, i));
            break;
        case 0xc3:
            name = "ET_KICKABLE";
            Ent_KICKABLE_CreateBody(EntityManager_get_entity_mapped(o, i));
            break;
        case 0xc6:
            name = "ET_DOOR";
            Ent_DOOR_CreateBodies(EntityManager_get_entity_mapped(o, i));
            break;
        case 0xc9:
            name = "ET_BREAKPOINT";
            Ent_BREAKPOINT_resolve(EntityManager_get_entity_mapped(o, i));
            break;
        case 0xca:
            name = "ET_ACT_HURT";
            Ent_ACT_HURT_resolve(EntityManager_get_entity_mapped(o, i));
            break;
        case 0xcf:
            name = "ET_ARES_FIREBALL";
            EntityManager_get_entity_mapped(o, i)->v12c();
            break;
        case 0xd0:
            name = "ET_GENERIC_CHAT_MANAGER";
            Ent_GENERIC_CHAT_MANAGER_resolve(EntityManager_get_entity_mapped(o, i));
            break;
        }
        if (name) EntityManager_get_entity_mapped(o, i);
    }
    for (i = 0; i < v.n; i++) Ent_SAMPLED_EFFECT_ResolveLinks(v.data[i]);
    ModelDatabase_ResolveMasters(D_80359ce0);
    Ent_USE_PACKAGE_InitCameraRequest();
    EntityTypes_free(&o->types);
    for (i = 0; i < D_8035b330.x4; i++) {
    }
}

/* 80067ad0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func EntityManager_LoadPassOne */
/* Field names: ladder_handles, pf_linkers, scripted_masters (80067ad0 (texts "ladder handles", "pf linkers",
   "scripted masters", "masters")); pickup_manager (8006aeb4). */
//CPP
#include "match/ctx.h"
#include "include/shared/limits.h"

#include "match/ctx.h"
// Entity loading, pass one and two of a level: walks the entity records of the level file and lets the creator of each
// record type build the entity (one function per type), fills in the common fields, then sizes the per-kind tables from
// the counters the creators left in ctx, turns entity numbers into pointers, and loads the models and animations of every
// character type that is used (0x55 types).

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802edc2c */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444",
    "PIXEL_FORMAT_888 ", "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY",
    "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2", "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4",
    "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT", "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3",
    "COMPRESSED_PIXEL_FORMAT_DXT5", "COMPRESSED_PIXEL_FORMAT_COUNT",
};
static const char *operatorName[10] = {
    "<", ">", "=", "<=", ">=", "!=", "+", "-", "*", "/",
};
static const char *keyText = "KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
/* text of the functions that come before this one in the file, in pool order from 0x802eddee */
static const char *earlierText[14] = {
    "GC_HW2_Release_Prefix.h", "", "PARTICLES\\",
    ".minus", ".remove", "%d ",
    "\n", "ENTITIES\\TEST.ENT", "entity_manager.cpp",
    "entities", "entity types", "after entity loading pass one complete",
    "After initialising random character names", "after entity loading pass two complete",
};
struct Ent;
struct O;
struct Ctx;
extern "C" {
void IndexArray_Alloc(void *, u32, const char *);
void Free__10IndexArrayFv(void *);
void PfLinkers_alloc(void *, u32, const char *);
Ent *EntLoad_Skip(O *, Ctx *);
Ent *EntLoad_CHARACTER_GROUP(O *, Ctx *);
Ent *EntLoad_CHARACTER(O *, Ctx *);
Ent *EntLoad_CAMERA(O *, Ctx *);
Ent *EntLoad_POSITION_MARKER(O *, Ctx *);
Ent *EntLoad_CHARACTER_ZONE(O *, Ctx *);
Ent *EntLoad_SPAWNER(O *, Ctx *);
Ent *EntLoad_MULTIMANAGER(O *, Ctx *);
Ent *EntLoad_ACT_ATTACK(O *, Ctx *);
Ent *EntLoad_ACT_IDLE(O *, Ctx *);
extern "C" Ent *EntLoad_ACT_ANIMATE(O *, Ctx *);
Ent *EntLoad_ACT_PATROL(O *, Ctx *);
Ent *EntLoad_NULL(O *, Ctx *);
Ent *EntLoad_RELAY(O *, Ctx *);
Ent *EntLoad_ACT_GROUP_MOVE(O *, Ctx *);
Ent *EntLoad_PICKUP(O *, Ctx *);
Ent *EntLoad_LEVER(O *, Ctx *);
Ent *EntLoad_FLIPBOOK(O *, Ctx *);
Ent *EntLoad_CAMERA_MARKER(O *, Ctx *);
Ent *EntLoad_SET_USE_TARGET(O *, Ctx *);
Ent *EntLoad_ACT_USE(O *, Ctx *);
Ent *EntLoad_CAPACITOR(O *, Ctx *);
Ent *EntLoad_DESTRUCTABLE(O *, Ctx *);
Ent *EntLoad_GRID_COLLISION_CYLINDERS(O *, Ctx *);
Ent *EntLoad_EXPLOSION(O *, Ctx *);
Ent *EntLoad_PROPERTY_CHANGE(O *, Ctx *);
Ent *EntLoad_PROPERTY_CHANGE_RELAY(O *, Ctx *);
Ent *EntLoad_GRID_COLLISION_RECTANGLES(O *, Ctx *);
Ent *EntLoad_HURT(O *, Ctx *);
Ent *EntLoad_TIMER(O *, Ctx *);
Ent *EntLoad_MASTER(O *, Ctx *);
Ent *EntLoad_MASTER_MANAGER(O *, Ctx *);
Ent *EntLoad_COUNT_ENTITY_TYPE(O *, Ctx *);
Ent *EntLoad_ACT_MURDER(O *, Ctx *);
Ent *EntLoad_ACT_RESURRECT(O *, Ctx *);
Ent *EntLoad_SET_CONTROL(O *, Ctx *);
Ent *EntLoad_LADDER(O *, Ctx *);
Ent *EntLoad_ACT_PURSUE(O *, Ctx *);
Ent *EntLoad_PICKUP_SPAWN_CONTROL(O *, Ctx *);
Ent *EntLoad_SETUP_ALLIANCE_GROUP(O *, Ctx *);
Ent *EntLoad_ACT_CHANGE_ALLIANCE(O *, Ctx *);
Ent *EntLoad_MEDUSA_BLAST(O *, Ctx *);
Ent *EntLoad_LIMITER(O *, Ctx *);
Ent *EntLoad_KILLZONE(O *, Ctx *);
Ent *EntLoad_ACT_KILLZONE(O *, Ctx *);
Ent *EntLoad_ANIMATION(O *, Ctx *);
Ent *EntLoad_SOUND_INSTANCE(O *, Ctx *);
Ent *EntLoad_SETUP_REACTIONS(O *, Ctx *);
Ent *EntLoad_SPATIAL_TRIGGER(O *, Ctx *);
Ent *EntLoad_SAMPLED_EFFECT(O *, Ctx *);
Ent *EntLoad_REMOVER(O *, Ctx *);
Ent *EntLoad_TORCH(O *, Ctx *);
Ent *EntLoad_COLLISION(O *, Ctx *);
Ent *EntLoad_MEDUSA_BEAM(O *, Ctx *);
Ent *EntLoad_OBJECTIVE(O *, Ctx *);
Ent *EntLoad_REPOSITION_CHARACTER(O *, Ctx *);
Ent *EntLoad_HEALTH_MONITOR(O *, Ctx *);
Ent *EntLoad_ACT_GUARD(O *, Ctx *);
Ent *EntLoad_MISSION_FAILED(O *, Ctx *);
Ent *EntLoad_MISSION_SUCCESS(O *, Ctx *);
Ent *EntLoad_CAMERA_SHAKE(O *, Ctx *);
Ent *EntLoad_LADDER_POSITION_MARKER(O *, Ctx *);
Ent *EntLoad_ACT_TOGGLE_INVINCIBILITY(O *, Ctx *);
Ent *EntLoad_ANIM_COMPOUND(O *, Ctx *);
Ent *EntLoad_ACT_JUMP_TO(O *, Ctx *);
Ent *EntLoad_ACT_CELEBRATE(O *, Ctx *);
Ent *EntLoad_WORLDSPAWN2(O *, Ctx *);
Ent *EntLoad_SWITCH_LEVEL(O *, Ctx *);
Ent *EntLoad_FADE_OUT(O *, Ctx *);
Ent *EntLoad_FADE_IN(O *, Ctx *);
Ent *EntLoad_KEY_SEQUENCE(O *, Ctx *);
Ent *EntLoad_HYDRA_HEADS_MANAGER(O *, Ctx *);
Ent *EntLoad_ACT_TALOS(O *, Ctx *);
Ent *EntLoad_ACT_HYDRA_HEAD(O *, Ctx *);
Ent *EntLoad_ACT_DETECT_DAMAGE(O *, Ctx *);
Ent *EntLoad_ACT_ATTACK_INANIMATE(O *, Ctx *);
Ent *EntLoad_INANIMATE_OBJECT(O *, Ctx *);
Ent *EntLoad_CUTSCENE(O *, Ctx *);
Ent *EntLoad_ARTILLERY(O *, Ctx *);
Ent *EntLoad_ACT_PATHFIND_TO_POINT(O *, Ctx *);
Ent *EntLoad_HYDRA_TARGET(O *, Ctx *);
Ent *EntLoad_HYDRA_TRIPWIRE(O *, Ctx *);
Ent *EntLoad_HYDRA_BATTLEMENT(O *, Ctx *);
Ent *EntLoad_HEALTH_BAR(O *, Ctx *);
Ent *EntLoad_ACT_JOIN_SQUAD(O *, Ctx *);
Ent *EntLoad_ACT_LEAVE_SQUAD(O *, Ctx *);
Ent *EntLoad_SQUAD_MANAGER(O *, Ctx *);
Ent *EntLoad_SQUAD_ACT_ATTACK(O *, Ctx *);
Ent *EntLoad_SQUAD_ACT_ATTACK_INANIMATE(O *, Ctx *);
Ent *EntLoad_SQUAD_ACT_PATROL(O *, Ctx *);
Ent *EntLoad_SQUAD_ACT_GUARD(O *, Ctx *);
Ent *EntLoad_SQUAD_FORMATION(O *, Ctx *);
Ent *EntLoad_STOPWATCH(O *, Ctx *);
Ent *EntLoad_SHOOTER(O *, Ctx *);
Ent *EntLoad_RADAR_PULSE(O *, Ctx *);
Ent *EntLoad_SQUAD_ORIENTATION(O *, Ctx *);
Ent *EntLoad_SQUAD_COMBAT_MOTION(O *, Ctx *);
Ent *EntLoad_SQUAD_JOIN_SQUAD(O *, Ctx *);
Ent *EntLoad_RADAR_DOTS(O *, Ctx *);
Ent *EntLoad_ARROW_TRAP(O *, Ctx *);
Ent *EntLoad_ACT_FIRE_ONE_ARROW(O *, Ctx *);
Ent *EntLoad_MAN_COUNTER(O *, Ctx *);
Ent *EntLoad_ANIMATED_CAMERA_DATA(O *, Ctx *);
Ent *EntLoad_HEAT_HAZE_EFFECT(O *, Ctx *);
Ent *EntLoad_INFOTEXT_LABELLED(O *, Ctx *);
Ent *EntLoad_DROP_PICKUP(O *, Ctx *);
Ent *EntLoad_CHECKPOINT(O *, Ctx *);
Ent *EntLoad_EARTHQUAKE(O *, Ctx *);
Ent *EntLoad_DAMAGE(O *, Ctx *);
Ent *EntLoad_TALOS_AMMO(O *, Ctx *);
Ent *EntLoad_FORCE_PATHFIND(O *, Ctx *);
Ent *EntLoad_SQUAD_ACT_KILLZONE(O *, Ctx *);
Ent *EntLoad_SQUAD_ACT_IDLE(O *, Ctx *);
Ent *EntLoad_SQUAD_ACT_ANIMATE(O *, Ctx *);
Ent *EntLoad_SQUAD_ACT_CHANGE_ALLIANCE(O *, Ctx *);
Ent *EntLoad_SQUAD_ACT_TOGGLE_INVINCIBILITY(O *, Ctx *);
Ent *EntLoad_SQUAD_ACT_MURDER(O *, Ctx *);
Ent *EntLoad_MULTI_TRIGGER(O *, Ctx *);
Ent *EntLoad_LIGHTSOURCE(O *, Ctx *);
Ent *EntLoad_EXPERIENCE(O *, Ctx *);
Ent *EntLoad_USE_MARKER(O *, Ctx *);
Ent *EntLoad_CHEST(O *, Ctx *);
Ent *EntLoad_IGNITE_AREA(O *, Ctx *);
Ent *EntLoad_FLAMMABLE_AREA(O *, Ctx *);
Ent *EntLoad_ACTIVITY_FORWARDER(O *, Ctx *);
Ent *EntLoad_BALLISTA3(O *, Ctx *);
Ent *EntLoad_PATH_MARKER(O *, Ctx *);
Ent *EntLoad_PF_LINKER(O *, Ctx *);
Ent *EntLoad_NEG_PICKUP(O *, Ctx *);
Ent *EntLoad_ACT_KILLZONE_BALLISTA3(O *, Ctx *);
Ent *EntLoad_TALOS_MESSAGE(O *, Ctx *);
Ent *EntLoad_SQUAD_ACT_CELEBRATE(O *, Ctx *);
Ent *EntLoad_ACT_CIVILIAN_PATROL(O *, Ctx *);
Ent *EntLoad_ACT_CIVILIAN_PANIC(O *, Ctx *);
Ent *EntLoad_TARGET_ACQUIRE_AREA(O *, Ctx *);
Ent *EntLoad_PURSUE_AREA(O *, Ctx *);
extern "C" Ent *EntLoad_FORMATION_AREA(O *, Ctx *);
Ent *EntLoad_CA_ZONE(O *, Ctx *);
Ent *EntLoad_AUTO_PICKUP_GENERATOR(O *, Ctx *);
Ent *EntLoad_AUTO_PICKUP_DROP_MARKER(O *, Ctx *);
Ent *EntLoad_VOICEOVER(O *, Ctx *);
Ent *EntLoad_ACTIVITY_SPAWN_ZOMBIE(O *, Ctx *);
Ent *EntLoad_ACT_LADON(O *, Ctx *);
Ent *EntLoad_LADON_MARKER(O *, Ctx *);
Ent *EntLoad_ACT_RIDE_LADON(O *, Ctx *);
Ent *EntLoad_LADON_MESSAGE(O *, Ctx *);
Ent *EntLoad_ACT_ANIM_STREAM(O *, Ctx *);
Ent *EntLoad_PRELOAD_ANIM_STREAM(O *, Ctx *);
Ent *EntLoad_USE_PACKAGE(O *, Ctx *);
Ent *EntLoad_CONVERSATION(O *, Ctx *);
Ent *EntLoad_LADON_MANAGER(O *, Ctx *);
Ent *EntLoad_PROXIMITY_MONITOR(O *, Ctx *);
Ent *EntLoad_ACT_TOGGLE_VIP(O *, Ctx *);
Ent *EntLoad_SQUAD_ACT_TOGGLE_VIP(O *, Ctx *);
Ent *EntLoad_SQUAD_ACT_PATHFIND_TO_POINT(O *, Ctx *);
Ent *EntLoad_KILL_O_METER(O *, Ctx *);
Ent *EntLoad_SHRINE(O *, Ctx *);
Ent *EntLoad_INTENSE_LIGHTSOURCE(O *, Ctx *);
Ent *EntLoad_ACT_TELEPORT(O *, Ctx *);
Ent *EntLoad_WORLDSPAWN_ANIM(O *, Ctx *);
Ent *EntLoad_KICKABLE(O *, Ctx *);
Ent *EntLoad_ACT_WAIT_FOR_INTERACTION(O *, Ctx *);
Ent *EntLoad_COUNTER_AREA(O *, Ctx *);
Ent *EntLoad_DOOR(O *, Ctx *);
Ent *EntLoad_MOCAP_ENTITY(O *, Ctx *);
Ent *EntLoad_HYDRA_MESSAGE(O *, Ctx *);
Ent *EntLoad_BREAKPOINT(O *, Ctx *);
Ent *EntLoad_ACT_HURT(O *, Ctx *);
Ent *EntLoad_BOSS_MONITOR(O *, Ctx *);
Ent *EntLoad_ACTIVITY_SPAWN_ARES_CLONE(O *, Ctx *);
Ent *EntLoad_ACT_CHANGE_CHARACTER(O *, Ctx *);
Ent *EntLoad_SPAWN_AT_POSITION(O *, Ctx *);
Ent *EntLoad_ARES_FIREBALL(O *, Ctx *);
Ent *EntLoad_GENERIC_CHAT_MANAGER(O *, Ctx *);
Ent *EntLoad_REMOVE_ALL_CORPSES(O *, Ctx *);
Ent *EntLoad_ACQUIRE_WEAPON(O *, Ctx *);
Ent *EntLoad_PLAYER_BLOCK(O *, Ctx *);
Ent *EntLoad_PLANT_BOMB(O *, Ctx *);
Ent *EntLoad_PICKUP_RANDOMISER(O *, Ctx *);
Ent *EntLoad_FLASH(O *, Ctx *);
Ent *EntLoad_DREAM_SEQUENCE(O *, Ctx *);
Ent *EntLoad_SUCK_POWER(O *, Ctx *);
Ent *EntLoad_COMPOSITE_HEALTH(O *, Ctx *);
Ent *EntLoad_CHARACTER_NAME_OVERRIDE(O *, Ctx *);
Ent *EntLoad_APPLY_EFFECT_TO_CHARACTER(O *, Ctx *);
void Debug_Printf(const char *, ...);
void Entity_set_name(Ent *, int);
void Memory_Free(int *);
void Checkpoints_alloc(O *, int, const char *);
void BallistaArray_Init(void *, int);
void EntityPointerArray_Alloc(void *, int, const char *);
void SceneLightingState_Init(char *, float *);
void PointLights_alloc(char *, int, int);
void Mark__7LoadLogFPCc(char *, const char *);
void ActiveCharacters_AddKind(char *, u32, int);
int sprintf(char *, const char *, ...);
void ActiveCharacters_Alloc(char *, int, int);
void PickupManager_AllocPlaced(void *, int);
void AllianceGroups_ResetCounts(char *);
void AllianceGroups_ResetLimits(char *);
void SquadList_alloc(char *, int, const char *);
void GridElement_resolve_entities(void *);
void EntityManager_LoadEffects(O *);
void Checkpoint_ClearSceneSave(void);
void Checkpoint_ClearAll(void);
}
extern char D_8035a138[], D_803d837c[], D_803d843c[], D_80358f58[], D_8038ca98[], D_803a8674[];
extern char *D_8031ca1c[];
extern int sda13_m7f18, sda13_m7f14, sda13_m7f10, sda13_m7f0c;
extern void *sda13_m6030;
extern int sda13_m6ac8;
struct Cell { char p[0x110]; };
extern Cell (*sda13_m7538)[40];
struct BF { u8 a : 1, b : 1, c : 6; };
struct Ent { char p0[4]; u16 x4; u16 x6; char p8[4]; u32 xc; u16 set_control_id; BF f12; };
struct Hdr { char p[0x14]; u32 n; char p18[4]; int body_pool_size; };
struct Src { int *data; Hdr *hdr; };
struct O { char p0[8]; u8 x8; char p9[3]; Ent **xc; char p10[8]; int *types; char p1c[4]; char ladder_handles[8]; char pf_linkers[8]; char p30[ENTITY_MANAGER_AT(0x3ee4) - 0x30]; void *pickup_manager; char p3ee8[0x3f3c - 0x3ee8]; char scripted_masters[8]; char masters[8]; };
struct Vec {
    int *data; u32 n;
    Vec() : data(0), n(0) {}
    ~Vec() { Free__10IndexArrayFv(this); }
    void fill(const int &x) { for (u32 i = 0; i < n; i++) data[i] = x; }
};
struct Box {
    float b0x, b0y, b0z, b0w, b1x, b1y, b1z, b1w;
    void init(float w) {
        b0x = 600.0f; b0y = 0.0f; b0z = 600.0f; b0w = w;
        b1x = -600.0f; b1y = 0.0f; b1z = -600.0f; b1w = w;
    }
};
struct Ctx {
    int *cur; int *ent; u32 idx; int z0, z1, z2, z3;
    Vec v0, v1, v2, v3;
    int m1; u32 ladders, linkers, x250, checkpoints, x258, squads, smasters, masters, x268, x26c;
    Box box;
    u8 c[10]; int x29c; u8 d[8]; int x2a8;
};
extern "C" void EntityManager_LoadPassOne(O *p, Src *s)
{
    Ctx ctx;
    char buf1[256];
    char buf2[256];
    float w; /* never set: the original stores an unset register into both w of the box (80067ca0, 80067cb0) */
    Ent *o;
    ctx.cur = s->data;
    ctx.z0 = 0; ctx.z1 = 0; ctx.z2 = 0; ctx.z3 = 0;
    IndexArray_Alloc(&ctx.v0, 0x55, 0);
    IndexArray_Alloc(&ctx.v1, 0x55, 0);
    IndexArray_Alloc(&ctx.v2, 0x55, 0);
    IndexArray_Alloc(&ctx.v3, 0x55, 0);
    ctx.v0.fill(sda13_m7f18);
    ctx.v1.fill(sda13_m7f14);
    ctx.v2.fill(sda13_m7f10);
    ctx.v3.fill(sda13_m7f0c);
    ctx.m1 = -1;
    ctx.ladders = 0; ctx.linkers = 0; ctx.x250 = 0; ctx.checkpoints = 0; ctx.x258 = 0;
    ctx.squads = 0; ctx.smasters = 0; ctx.masters = 0; ctx.x268 = 0; ctx.x26c = 0;
    ctx.x2a8 = s->hdr->body_pool_size;
    ctx.box.init(w);
    ctx.c[0] = 0xff; ctx.c[1] = 0; ctx.c[2] = 0xff; ctx.c[3] = 0xff; ctx.c[4] = 0;
    ctx.c[5] = 0xff; ctx.c[6] = 0; ctx.c[7] = 0; ctx.c[8] = 0; ctx.c[9] = 0;
    ctx.x29c = 500;
    ctx.d[0] = 0xff; ctx.d[1] = 0; ctx.d[2] = 0xff; ctx.d[3] = 0x80;
    ctx.d[4] = 0xc0; ctx.d[5] = 0xc0; ctx.d[6] = 0xc0; ctx.d[7] = 0x80;
    for (u32 i = 0; i < s->hdr->n; i++) {
        int *e = ctx.cur;
        p->types[i] = e[1];
        ctx.idx = i;
        ctx.ent = e;
        switch (e[1]) {
        case 0: o = EntLoad_Skip(p, &ctx); break;
        case 1: o = EntLoad_CHARACTER_GROUP(p, &ctx); break;
        case 2: o = EntLoad_CHARACTER(p, &ctx); break;
        case 3: o = EntLoad_CAMERA(p, &ctx); break;
        case 5: o = EntLoad_POSITION_MARKER(p, &ctx); break;
        case 6: o = EntLoad_CHARACTER_ZONE(p, &ctx); break;
        case 7: o = EntLoad_SPAWNER(p, &ctx); break;
        case 8: o = EntLoad_MULTIMANAGER(p, &ctx); break;
        case 9: o = EntLoad_ACT_ATTACK(p, &ctx); break;
        case 10: o = EntLoad_ACT_IDLE(p, &ctx); break;
        case 12: o = EntLoad_ACT_ANIMATE(p, &ctx); break;
        case 13: o = EntLoad_ACT_PATROL(p, &ctx); break;
        case 14: o = EntLoad_NULL(p, &ctx); break;
        case 15: o = EntLoad_RELAY(p, &ctx); break;
        case 16: o = EntLoad_ACT_GROUP_MOVE(p, &ctx); break;
        case 17: o = EntLoad_PICKUP(p, &ctx); break;
        case 18: o = EntLoad_LEVER(p, &ctx); break;
        case 19: o = EntLoad_FLIPBOOK(p, &ctx); break;
        case 20: o = EntLoad_CAMERA_MARKER(p, &ctx); break;
        case 21: o = EntLoad_SET_USE_TARGET(p, &ctx); break;
        case 22: o = EntLoad_ACT_USE(p, &ctx); break;
        case 24: o = EntLoad_CAPACITOR(p, &ctx); break;
        case 25: o = EntLoad_DESTRUCTABLE(p, &ctx); break;
        case 26: o = EntLoad_GRID_COLLISION_CYLINDERS(p, &ctx); break;
        case 27: o = EntLoad_EXPLOSION(p, &ctx); break;
        case 28: o = EntLoad_PROPERTY_CHANGE(p, &ctx); break;
        case 29: o = EntLoad_PROPERTY_CHANGE_RELAY(p, &ctx); break;
        case 30: o = EntLoad_GRID_COLLISION_RECTANGLES(p, &ctx); break;
        case 32: o = EntLoad_HURT(p, &ctx); break;
        case 34: o = EntLoad_TIMER(p, &ctx); break;
        case 35: o = EntLoad_MASTER(p, &ctx); break;
        case 36: o = EntLoad_MASTER_MANAGER(p, &ctx); break;
        case 37: o = EntLoad_COUNT_ENTITY_TYPE(p, &ctx); break;
        case 38: o = EntLoad_ACT_MURDER(p, &ctx); break;
        case 39: o = EntLoad_ACT_RESURRECT(p, &ctx); break;
        case 40: o = EntLoad_SET_CONTROL(p, &ctx); break;
        case 41: o = EntLoad_LADDER(p, &ctx); break;
        case 42: o = EntLoad_ACT_PURSUE(p, &ctx); break;
        case 43: o = EntLoad_PICKUP_SPAWN_CONTROL(p, &ctx); break;
        case 45: o = EntLoad_SETUP_ALLIANCE_GROUP(p, &ctx); break;
        case 46: o = EntLoad_ACT_CHANGE_ALLIANCE(p, &ctx); break;
        case 51: o = EntLoad_MEDUSA_BLAST(p, &ctx); break;
        case 53: o = EntLoad_LIMITER(p, &ctx); break;
        case 54: o = EntLoad_KILLZONE(p, &ctx); break;
        case 55: o = EntLoad_ACT_KILLZONE(p, &ctx); break;
        case 56: o = EntLoad_ANIMATION(p, &ctx); break;
        case 57: o = EntLoad_SOUND_INSTANCE(p, &ctx); break;
        case 58: o = EntLoad_SETUP_REACTIONS(p, &ctx); break;
        case 59: o = EntLoad_SPATIAL_TRIGGER(p, &ctx); break;
        case 60: o = EntLoad_SAMPLED_EFFECT(p, &ctx); break;
        case 61: o = EntLoad_REMOVER(p, &ctx); break;
        case 63: o = EntLoad_TORCH(p, &ctx); break;
        case 64: o = EntLoad_COLLISION(p, &ctx); break;
        case 65: o = EntLoad_MEDUSA_BEAM(p, &ctx); break;
        case 66: o = EntLoad_OBJECTIVE(p, &ctx); break;
        case 68: o = EntLoad_REPOSITION_CHARACTER(p, &ctx); break;
        case 69: o = EntLoad_HEALTH_MONITOR(p, &ctx); break;
        case 71: o = EntLoad_ACT_GUARD(p, &ctx); break;
        case 73: o = EntLoad_MISSION_FAILED(p, &ctx); break;
        case 74: o = EntLoad_MISSION_SUCCESS(p, &ctx); break;
        case 75: o = EntLoad_CAMERA_SHAKE(p, &ctx); break;
        case 78: o = EntLoad_LADDER_POSITION_MARKER(p, &ctx); break;
        case 79: o = EntLoad_ACT_TOGGLE_INVINCIBILITY(p, &ctx); break;
        case 81: o = EntLoad_ANIM_COMPOUND(p, &ctx); break;
        case 83: o = EntLoad_ACT_JUMP_TO(p, &ctx); break;
        case 84: o = EntLoad_ACT_CELEBRATE(p, &ctx); break;
        case 85: o = EntLoad_WORLDSPAWN2(p, &ctx); break;
        case 86: o = EntLoad_SWITCH_LEVEL(p, &ctx); break;
        case 87: o = EntLoad_FADE_OUT(p, &ctx); break;
        case 88: o = EntLoad_FADE_IN(p, &ctx); break;
        case 89: o = EntLoad_KEY_SEQUENCE(p, &ctx); break;
        case 90: o = EntLoad_HYDRA_HEADS_MANAGER(p, &ctx); break;
        case 91: o = EntLoad_ACT_TALOS(p, &ctx); break;
        case 94: o = EntLoad_ACT_HYDRA_HEAD(p, &ctx); break;
        case 95: o = EntLoad_ACT_DETECT_DAMAGE(p, &ctx); break;
        case 99: o = EntLoad_ACT_ATTACK_INANIMATE(p, &ctx); break;
        case 100: o = EntLoad_INANIMATE_OBJECT(p, &ctx); break;
        case 101: o = EntLoad_CUTSCENE(p, &ctx); break;
        case 102: o = EntLoad_ARTILLERY(p, &ctx); break;
        case 103: o = EntLoad_ACT_PATHFIND_TO_POINT(p, &ctx); break;
        case 104: o = EntLoad_HYDRA_TARGET(p, &ctx); break;
        case 105: o = EntLoad_HYDRA_TRIPWIRE(p, &ctx); break;
        case 106: o = EntLoad_HYDRA_BATTLEMENT(p, &ctx); break;
        case 108: o = EntLoad_HEALTH_BAR(p, &ctx); break;
        case 109: o = EntLoad_ACT_JOIN_SQUAD(p, &ctx); break;
        case 110: o = EntLoad_ACT_LEAVE_SQUAD(p, &ctx); break;
        case 111: o = EntLoad_SQUAD_MANAGER(p, &ctx); break;
        case 112: o = EntLoad_SQUAD_ACT_ATTACK(p, &ctx); break;
        case 113: o = EntLoad_SQUAD_ACT_ATTACK_INANIMATE(p, &ctx); break;
        case 114: o = EntLoad_SQUAD_ACT_PATROL(p, &ctx); break;
        case 115: o = EntLoad_SQUAD_ACT_GUARD(p, &ctx); break;
        case 116: o = EntLoad_SQUAD_FORMATION(p, &ctx); break;
        case 117: o = EntLoad_STOPWATCH(p, &ctx); break;
        case 118: o = EntLoad_SHOOTER(p, &ctx); break;
        case 119: o = EntLoad_RADAR_PULSE(p, &ctx); break;
        case 121: o = EntLoad_SQUAD_ORIENTATION(p, &ctx); break;
        case 122: o = EntLoad_SQUAD_COMBAT_MOTION(p, &ctx); break;
        case 123: o = EntLoad_SQUAD_JOIN_SQUAD(p, &ctx); break;
        case 125: o = EntLoad_RADAR_DOTS(p, &ctx); break;
        case 127: o = EntLoad_ARROW_TRAP(p, &ctx); break;
        case 128: o = EntLoad_ACT_FIRE_ONE_ARROW(p, &ctx); break;
        case 129: o = EntLoad_MAN_COUNTER(p, &ctx); break;
        case 130: o = EntLoad_ANIMATED_CAMERA_DATA(p, &ctx); break;
        case 131: o = EntLoad_HEAT_HAZE_EFFECT(p, &ctx); break;
        case 132: o = EntLoad_INFOTEXT_LABELLED(p, &ctx); break;
        case 134: o = EntLoad_DROP_PICKUP(p, &ctx); break;
        case 136: o = EntLoad_CHECKPOINT(p, &ctx); break;
        case 137: o = EntLoad_EARTHQUAKE(p, &ctx); break;
        case 138: o = EntLoad_DAMAGE(p, &ctx); break;
        case 139: o = EntLoad_TALOS_AMMO(p, &ctx); break;
        case 140: o = EntLoad_FORCE_PATHFIND(p, &ctx); break;
        case 142: o = EntLoad_SQUAD_ACT_KILLZONE(p, &ctx); break;
        case 143: o = EntLoad_SQUAD_ACT_IDLE(p, &ctx); break;
        case 144: o = EntLoad_SQUAD_ACT_ANIMATE(p, &ctx); break;
        case 145: o = EntLoad_SQUAD_ACT_CHANGE_ALLIANCE(p, &ctx); break;
        case 146: o = EntLoad_SQUAD_ACT_TOGGLE_INVINCIBILITY(p, &ctx); break;
        case 147: o = EntLoad_SQUAD_ACT_MURDER(p, &ctx); break;
        case 148: o = EntLoad_MULTI_TRIGGER(p, &ctx); break;
        case 149: o = EntLoad_LIGHTSOURCE(p, &ctx); break;
        case 150: o = EntLoad_EXPERIENCE(p, &ctx); break;
        case 151: o = EntLoad_USE_MARKER(p, &ctx); break;
        case 152: o = EntLoad_CHEST(p, &ctx); break;
        case 153: o = EntLoad_IGNITE_AREA(p, &ctx); break;
        case 154: o = EntLoad_FLAMMABLE_AREA(p, &ctx); break;
        case 155: o = EntLoad_ACTIVITY_FORWARDER(p, &ctx); break;
        case 156: o = EntLoad_BALLISTA3(p, &ctx); break;
        case 157: o = EntLoad_PATH_MARKER(p, &ctx); break;
        case 158: o = EntLoad_PF_LINKER(p, &ctx); break;
        case 159: o = EntLoad_NEG_PICKUP(p, &ctx); break;
        case 160: o = EntLoad_ACT_KILLZONE_BALLISTA3(p, &ctx); break;
        case 161: o = EntLoad_TALOS_MESSAGE(p, &ctx); break;
        case 163: o = EntLoad_SQUAD_ACT_CELEBRATE(p, &ctx); break;
        case 164: o = EntLoad_ACT_CIVILIAN_PATROL(p, &ctx); break;
        case 165: o = EntLoad_ACT_CIVILIAN_PANIC(p, &ctx); break;
        case 166: o = EntLoad_TARGET_ACQUIRE_AREA(p, &ctx); break;
        case 167: o = EntLoad_PURSUE_AREA(p, &ctx); break;
        case 168: o = EntLoad_FORMATION_AREA(p, &ctx); break;
        case 170: o = EntLoad_CA_ZONE(p, &ctx); break;
        case 171: o = EntLoad_AUTO_PICKUP_GENERATOR(p, &ctx); break;
        case 172: o = EntLoad_AUTO_PICKUP_DROP_MARKER(p, &ctx); break;
        case 173: o = EntLoad_VOICEOVER(p, &ctx); break;
        case 174: o = EntLoad_ACTIVITY_SPAWN_ZOMBIE(p, &ctx); break;
        case 175: o = EntLoad_ACT_LADON(p, &ctx); break;
        case 176: o = EntLoad_LADON_MARKER(p, &ctx); break;
        case 177: o = EntLoad_ACT_RIDE_LADON(p, &ctx); break;
        case 178: o = EntLoad_LADON_MESSAGE(p, &ctx); break;
        case 179: o = EntLoad_ACT_ANIM_STREAM(p, &ctx); break;
        case 180: o = EntLoad_PRELOAD_ANIM_STREAM(p, &ctx); break;
        case 181: o = EntLoad_USE_PACKAGE(p, &ctx); break;
        case 182: o = EntLoad_CONVERSATION(p, &ctx); break;
        case 183: o = EntLoad_LADON_MANAGER(p, &ctx); break;
        case 184: o = EntLoad_PROXIMITY_MONITOR(p, &ctx); break;
        case 186: o = EntLoad_ACT_TOGGLE_VIP(p, &ctx); break;
        case 187: o = EntLoad_SQUAD_ACT_TOGGLE_VIP(p, &ctx); break;
        case 189: o = EntLoad_SQUAD_ACT_PATHFIND_TO_POINT(p, &ctx); break;
        case 190: o = EntLoad_KILL_O_METER(p, &ctx); break;
        case 191: o = EntLoad_SHRINE(p, &ctx); break;
        case 192: o = EntLoad_INTENSE_LIGHTSOURCE(p, &ctx); break;
        case 193: o = EntLoad_ACT_TELEPORT(p, &ctx); break;
        case 194: o = EntLoad_WORLDSPAWN_ANIM(p, &ctx); break;
        case 195: o = EntLoad_KICKABLE(p, &ctx); break;
        case 196: o = EntLoad_ACT_WAIT_FOR_INTERACTION(p, &ctx); break;
        case 197: o = EntLoad_COUNTER_AREA(p, &ctx); break;
        case 198: o = EntLoad_DOOR(p, &ctx); break;
        case 199: o = EntLoad_MOCAP_ENTITY(p, &ctx); break;
        case 200: o = EntLoad_HYDRA_MESSAGE(p, &ctx); break;
        case 201: o = EntLoad_BREAKPOINT(p, &ctx); break;
        case 202: o = EntLoad_ACT_HURT(p, &ctx); break;
        case 203: o = EntLoad_BOSS_MONITOR(p, &ctx); break;
        case 204: o = EntLoad_ACTIVITY_SPAWN_ARES_CLONE(p, &ctx); break;
        case 205: o = EntLoad_ACT_CHANGE_CHARACTER(p, &ctx); break;
        case 206: o = EntLoad_SPAWN_AT_POSITION(p, &ctx); break;
        case 207: o = EntLoad_ARES_FIREBALL(p, &ctx); break;
        case 208: o = EntLoad_GENERIC_CHAT_MANAGER(p, &ctx); break;
        case 209: o = EntLoad_REMOVE_ALL_CORPSES(p, &ctx); break;
        case 210: o = EntLoad_ACQUIRE_WEAPON(p, &ctx); break;
        case 211: o = EntLoad_PLAYER_BLOCK(p, &ctx); break;
        case 212: o = EntLoad_PLANT_BOMB(p, &ctx); break;
        case 213: o = EntLoad_PICKUP_RANDOMISER(p, &ctx); break;
        case 214: o = EntLoad_FLASH(p, &ctx); break;
        case 215: o = EntLoad_DREAM_SEQUENCE(p, &ctx); break;
        case 216: o = EntLoad_SUCK_POWER(p, &ctx); break;
        case 217: o = EntLoad_COMPOSITE_HEALTH(p, &ctx); break;
        case 218: o = EntLoad_CHARACTER_NAME_OVERRIDE(p, &ctx); break;
        case 219: o = EntLoad_APPLY_EFFECT_TO_CHARACTER(p, &ctx); break;
        default:
            Debug_Printf("Unrecognised entity type '%d'.,.. skipping\n", e[1]);
            o = 0;
            break;
        }
        if (o) {
            o->f12.b = e[7] == 1;
            o->f12.a = e[7] == 1;
            o->x4 = e[10];
            Entity_set_name(o, e[9]);
            o->x6 = i;
            o->xc = e[11];
            o->set_control_id = e[12];
        }
        p->xc[i] = o;
        ctx.cur = (int *)((char *)ctx.cur + *e);
    }
    p->x8 = 1;
    Memory_Free(s->data);
    Checkpoints_alloc(p, ctx.checkpoints, "checkpoints");
    if (ctx.x258) BallistaArray_Init(&sda13_m6ac8, ctx.x258);
    EntityPointerArray_Alloc(p->scripted_masters, ctx.smasters, "scripted masters");
    EntityPointerArray_Alloc(p->masters, ctx.masters, "masters");
    SceneLightingState_Init(D_803d837c, &ctx.box.b0x);
    PointLights_alloc(D_8035a138 + 0x4c, ctx.x268, ctx.x26c);
    for (u32 i = 0; i < s->hdr->n; i++) {
        Ent *t = p->xc[i];
        if (t && t->xc) t->xc = (int)p->xc[t->xc];
    }
    Mark__7LoadLogFPCc(D_803d843c, "after creating all entities");
    {
        int total = 0; int x; int cnt = 0; int k;
        int *d3 = ctx.v3.data; int *d2 = ctx.v2.data; int *d1 = ctx.v1.data; int *d0 = ctx.v0.data;
        for (u32 i = 0; i < 0x55; i++) {
            total += d2[i] + d3[i];
            if (d0[i] + d1[i] != 0) cnt++;
        }
        k = 0;
        x = s->hdr->body_pool_size;
        for (u32 i = 0; i < 0x55; i++) {
            int n = ctx.v0.data[i] + ctx.v1.data[i];
            if (n != 0) {
                ActiveCharacters_AddKind(D_80358f58, i, n);
                k++;
                sprintf(buf1, "after loading models & anims for %d of %d - type %s", k, cnt, D_8031ca1c[i]);
                Mark__7LoadLogFPCc(D_803d843c, buf1);
            }
        }
        ActiveCharacters_AddKind(D_80358f58, 0x16, MAX_CHARACTERS);
        sprintf(buf2, "after loading models & anims for STONE_CHARACTER");
        Mark__7LoadLogFPCc(D_803d843c, buf2);
        ActiveCharacters_Alloc(D_80358f58, total, x);
    }
    Mark__7LoadLogFPCc(D_803d843c, "after initialising ACTIVE_CHARACTERS");
    PickupManager_AllocPlaced(p->pickup_manager, ctx.x250);
    AllianceGroups_ResetCounts(D_8038ca98);
    AllianceGroups_ResetLimits(D_8038ca98);
    SquadList_alloc(D_803a8674, ctx.squads, "squad list");
    Mark__7LoadLogFPCc(D_803d843c, "after creating squads");
    {
        u32 b; u32 a; Cell (*g)[40] = sda13_m7538;
        for (a = 0; a < 40; a++) {
            Cell *r = g[a];
            for (b = 0; b < 40; b++) GridElement_resolve_entities(&r[b]);
        }
    }
    Mark__7LoadLogFPCc(D_803d843c, "before initialising particle manager");
    EntityManager_LoadEffects(p);
    Mark__7LoadLogFPCc(D_803d843c, "after initialising particle manager");
    if (ctx.ladders) IndexArray_Alloc(p->ladder_handles, ctx.ladders, "ladder handles");
    if (ctx.linkers) PfLinkers_alloc(p->pf_linkers, ctx.linkers, "pf linkers");
    if (sda13_m6030) Checkpoint_ClearSceneSave();
    else Checkpoint_ClearAll();
}

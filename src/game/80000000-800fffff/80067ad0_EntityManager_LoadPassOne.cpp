/* 80067ad0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func EntityManager_LoadPassOne; polished by alydarus (AI-generated: Claude Opus 5.6) */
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
struct LevelEntity;
struct EntityManager;
struct LoadContext;
extern "C" {
void IndexArray_Alloc(void *, u32, const char *);
void Free__10IndexArrayFv(void *);
void PfLinkers_alloc(void *, u32, const char *);
LevelEntity *EntLoad_Skip(EntityManager *, LoadContext *);
LevelEntity *EntLoad_CHARACTER_GROUP(EntityManager *, LoadContext *);
LevelEntity *EntLoad_CHARACTER(EntityManager *, LoadContext *);
LevelEntity *EntLoad_CAMERA(EntityManager *, LoadContext *);
LevelEntity *EntLoad_POSITION_MARKER(EntityManager *, LoadContext *);
LevelEntity *EntLoad_CHARACTER_ZONE(EntityManager *, LoadContext *);
LevelEntity *EntLoad_SPAWNER(EntityManager *, LoadContext *);
LevelEntity *EntLoad_MULTIMANAGER(EntityManager *, LoadContext *);
LevelEntity *EntLoad_ACT_ATTACK(EntityManager *, LoadContext *);
LevelEntity *EntLoad_ACT_IDLE(EntityManager *, LoadContext *);
extern "C" LevelEntity *EntLoad_ACT_ANIMATE(EntityManager *, LoadContext *);
LevelEntity *EntLoad_ACT_PATROL(EntityManager *, LoadContext *);
LevelEntity *EntLoad_NULL(EntityManager *, LoadContext *);
LevelEntity *EntLoad_RELAY(EntityManager *, LoadContext *);
LevelEntity *EntLoad_ACT_GROUP_MOVE(EntityManager *, LoadContext *);
LevelEntity *EntLoad_PICKUP(EntityManager *, LoadContext *);
LevelEntity *EntLoad_LEVER(EntityManager *, LoadContext *);
LevelEntity *EntLoad_FLIPBOOK(EntityManager *, LoadContext *);
LevelEntity *EntLoad_CAMERA_MARKER(EntityManager *, LoadContext *);
LevelEntity *EntLoad_SET_USE_TARGET(EntityManager *, LoadContext *);
LevelEntity *EntLoad_ACT_USE(EntityManager *, LoadContext *);
LevelEntity *EntLoad_CAPACITOR(EntityManager *, LoadContext *);
LevelEntity *EntLoad_DESTRUCTABLE(EntityManager *, LoadContext *);
LevelEntity *EntLoad_GRID_COLLISION_CYLINDERS(EntityManager *, LoadContext *);
LevelEntity *EntLoad_EXPLOSION(EntityManager *, LoadContext *);
LevelEntity *EntLoad_PROPERTY_CHANGE(EntityManager *, LoadContext *);
LevelEntity *EntLoad_PROPERTY_CHANGE_RELAY(EntityManager *, LoadContext *);
LevelEntity *EntLoad_GRID_COLLISION_RECTANGLES(EntityManager *, LoadContext *);
LevelEntity *EntLoad_HURT(EntityManager *, LoadContext *);
LevelEntity *EntLoad_TIMER(EntityManager *, LoadContext *);
LevelEntity *EntLoad_MASTER(EntityManager *, LoadContext *);
LevelEntity *EntLoad_MASTER_MANAGER(EntityManager *, LoadContext *);
LevelEntity *EntLoad_COUNT_ENTITY_TYPE(EntityManager *, LoadContext *);
LevelEntity *EntLoad_ACT_MURDER(EntityManager *, LoadContext *);
LevelEntity *EntLoad_ACT_RESURRECT(EntityManager *, LoadContext *);
LevelEntity *EntLoad_SET_CONTROL(EntityManager *, LoadContext *);
LevelEntity *EntLoad_LADDER(EntityManager *, LoadContext *);
LevelEntity *EntLoad_ACT_PURSUE(EntityManager *, LoadContext *);
LevelEntity *EntLoad_PICKUP_SPAWN_CONTROL(EntityManager *, LoadContext *);
LevelEntity *EntLoad_SETUP_ALLIANCE_GROUP(EntityManager *, LoadContext *);
LevelEntity *EntLoad_ACT_CHANGE_ALLIANCE(EntityManager *, LoadContext *);
LevelEntity *EntLoad_MEDUSA_BLAST(EntityManager *, LoadContext *);
LevelEntity *EntLoad_LIMITER(EntityManager *, LoadContext *);
LevelEntity *EntLoad_KILLZONE(EntityManager *, LoadContext *);
LevelEntity *EntLoad_ACT_KILLZONE(EntityManager *, LoadContext *);
LevelEntity *EntLoad_ANIMATION(EntityManager *, LoadContext *);
LevelEntity *EntLoad_SOUND_INSTANCE(EntityManager *, LoadContext *);
LevelEntity *EntLoad_SETUP_REACTIONS(EntityManager *, LoadContext *);
LevelEntity *EntLoad_SPATIAL_TRIGGER(EntityManager *, LoadContext *);
LevelEntity *EntLoad_SAMPLED_EFFECT(EntityManager *, LoadContext *);
LevelEntity *EntLoad_REMOVER(EntityManager *, LoadContext *);
LevelEntity *EntLoad_TORCH(EntityManager *, LoadContext *);
LevelEntity *EntLoad_COLLISION(EntityManager *, LoadContext *);
LevelEntity *EntLoad_MEDUSA_BEAM(EntityManager *, LoadContext *);
LevelEntity *EntLoad_OBJECTIVE(EntityManager *, LoadContext *);
LevelEntity *EntLoad_REPOSITION_CHARACTER(EntityManager *, LoadContext *);
LevelEntity *EntLoad_HEALTH_MONITOR(EntityManager *, LoadContext *);
LevelEntity *EntLoad_ACT_GUARD(EntityManager *, LoadContext *);
LevelEntity *EntLoad_MISSION_FAILED(EntityManager *, LoadContext *);
LevelEntity *EntLoad_MISSION_SUCCESS(EntityManager *, LoadContext *);
LevelEntity *EntLoad_CAMERA_SHAKE(EntityManager *, LoadContext *);
LevelEntity *EntLoad_LADDER_POSITION_MARKER(EntityManager *, LoadContext *);
LevelEntity *EntLoad_ACT_TOGGLE_INVINCIBILITY(EntityManager *, LoadContext *);
LevelEntity *EntLoad_ANIM_COMPOUND(EntityManager *, LoadContext *);
LevelEntity *EntLoad_ACT_JUMP_TO(EntityManager *, LoadContext *);
LevelEntity *EntLoad_ACT_CELEBRATE(EntityManager *, LoadContext *);
LevelEntity *EntLoad_WORLDSPAWN2(EntityManager *, LoadContext *);
LevelEntity *EntLoad_SWITCH_LEVEL(EntityManager *, LoadContext *);
LevelEntity *EntLoad_FADE_OUT(EntityManager *, LoadContext *);
LevelEntity *EntLoad_FADE_IN(EntityManager *, LoadContext *);
LevelEntity *EntLoad_KEY_SEQUENCE(EntityManager *, LoadContext *);
LevelEntity *EntLoad_HYDRA_HEADS_MANAGER(EntityManager *, LoadContext *);
LevelEntity *EntLoad_ACT_TALOS(EntityManager *, LoadContext *);
LevelEntity *EntLoad_ACT_HYDRA_HEAD(EntityManager *, LoadContext *);
LevelEntity *EntLoad_ACT_DETECT_DAMAGE(EntityManager *, LoadContext *);
LevelEntity *EntLoad_ACT_ATTACK_INANIMATE(EntityManager *, LoadContext *);
LevelEntity *EntLoad_INANIMATE_OBJECT(EntityManager *, LoadContext *);
LevelEntity *EntLoad_CUTSCENE(EntityManager *, LoadContext *);
LevelEntity *EntLoad_ARTILLERY(EntityManager *, LoadContext *);
LevelEntity *EntLoad_ACT_PATHFIND_TO_POINT(EntityManager *, LoadContext *);
LevelEntity *EntLoad_HYDRA_TARGET(EntityManager *, LoadContext *);
LevelEntity *EntLoad_HYDRA_TRIPWIRE(EntityManager *, LoadContext *);
LevelEntity *EntLoad_HYDRA_BATTLEMENT(EntityManager *, LoadContext *);
LevelEntity *EntLoad_HEALTH_BAR(EntityManager *, LoadContext *);
LevelEntity *EntLoad_ACT_JOIN_SQUAD(EntityManager *, LoadContext *);
LevelEntity *EntLoad_ACT_LEAVE_SQUAD(EntityManager *, LoadContext *);
LevelEntity *EntLoad_SQUAD_MANAGER(EntityManager *, LoadContext *);
LevelEntity *EntLoad_SQUAD_ACT_ATTACK(EntityManager *, LoadContext *);
LevelEntity *EntLoad_SQUAD_ACT_ATTACK_INANIMATE(EntityManager *, LoadContext *);
LevelEntity *EntLoad_SQUAD_ACT_PATROL(EntityManager *, LoadContext *);
LevelEntity *EntLoad_SQUAD_ACT_GUARD(EntityManager *, LoadContext *);
LevelEntity *EntLoad_SQUAD_FORMATION(EntityManager *, LoadContext *);
LevelEntity *EntLoad_STOPWATCH(EntityManager *, LoadContext *);
LevelEntity *EntLoad_SHOOTER(EntityManager *, LoadContext *);
LevelEntity *EntLoad_RADAR_PULSE(EntityManager *, LoadContext *);
LevelEntity *EntLoad_SQUAD_ORIENTATION(EntityManager *, LoadContext *);
LevelEntity *EntLoad_SQUAD_COMBAT_MOTION(EntityManager *, LoadContext *);
LevelEntity *EntLoad_SQUAD_JOIN_SQUAD(EntityManager *, LoadContext *);
LevelEntity *EntLoad_RADAR_DOTS(EntityManager *, LoadContext *);
LevelEntity *EntLoad_ARROW_TRAP(EntityManager *, LoadContext *);
LevelEntity *EntLoad_ACT_FIRE_ONE_ARROW(EntityManager *, LoadContext *);
LevelEntity *EntLoad_MAN_COUNTER(EntityManager *, LoadContext *);
LevelEntity *EntLoad_ANIMATED_CAMERA_DATA(EntityManager *, LoadContext *);
LevelEntity *EntLoad_HEAT_HAZE_EFFECT(EntityManager *, LoadContext *);
LevelEntity *EntLoad_INFOTEXT_LABELLED(EntityManager *, LoadContext *);
LevelEntity *EntLoad_DROP_PICKUP(EntityManager *, LoadContext *);
LevelEntity *EntLoad_CHECKPOINT(EntityManager *, LoadContext *);
LevelEntity *EntLoad_EARTHQUAKE(EntityManager *, LoadContext *);
LevelEntity *EntLoad_DAMAGE(EntityManager *, LoadContext *);
LevelEntity *EntLoad_TALOS_AMMO(EntityManager *, LoadContext *);
LevelEntity *EntLoad_FORCE_PATHFIND(EntityManager *, LoadContext *);
LevelEntity *EntLoad_SQUAD_ACT_KILLZONE(EntityManager *, LoadContext *);
LevelEntity *EntLoad_SQUAD_ACT_IDLE(EntityManager *, LoadContext *);
LevelEntity *EntLoad_SQUAD_ACT_ANIMATE(EntityManager *, LoadContext *);
LevelEntity *EntLoad_SQUAD_ACT_CHANGE_ALLIANCE(EntityManager *, LoadContext *);
LevelEntity *EntLoad_SQUAD_ACT_TOGGLE_INVINCIBILITY(EntityManager *, LoadContext *);
LevelEntity *EntLoad_SQUAD_ACT_MURDER(EntityManager *, LoadContext *);
LevelEntity *EntLoad_MULTI_TRIGGER(EntityManager *, LoadContext *);
LevelEntity *EntLoad_LIGHTSOURCE(EntityManager *, LoadContext *);
LevelEntity *EntLoad_EXPERIENCE(EntityManager *, LoadContext *);
LevelEntity *EntLoad_USE_MARKER(EntityManager *, LoadContext *);
LevelEntity *EntLoad_CHEST(EntityManager *, LoadContext *);
LevelEntity *EntLoad_IGNITE_AREA(EntityManager *, LoadContext *);
LevelEntity *EntLoad_FLAMMABLE_AREA(EntityManager *, LoadContext *);
LevelEntity *EntLoad_ACTIVITY_FORWARDER(EntityManager *, LoadContext *);
LevelEntity *EntLoad_BALLISTA3(EntityManager *, LoadContext *);
LevelEntity *EntLoad_PATH_MARKER(EntityManager *, LoadContext *);
LevelEntity *EntLoad_PF_LINKER(EntityManager *, LoadContext *);
LevelEntity *EntLoad_NEG_PICKUP(EntityManager *, LoadContext *);
LevelEntity *EntLoad_ACT_KILLZONE_BALLISTA3(EntityManager *, LoadContext *);
LevelEntity *EntLoad_TALOS_MESSAGE(EntityManager *, LoadContext *);
LevelEntity *EntLoad_SQUAD_ACT_CELEBRATE(EntityManager *, LoadContext *);
LevelEntity *EntLoad_ACT_CIVILIAN_PATROL(EntityManager *, LoadContext *);
LevelEntity *EntLoad_ACT_CIVILIAN_PANIC(EntityManager *, LoadContext *);
LevelEntity *EntLoad_TARGET_ACQUIRE_AREA(EntityManager *, LoadContext *);
LevelEntity *EntLoad_PURSUE_AREA(EntityManager *, LoadContext *);
extern "C" LevelEntity *EntLoad_FORMATION_AREA(EntityManager *, LoadContext *);
LevelEntity *EntLoad_CA_ZONE(EntityManager *, LoadContext *);
LevelEntity *EntLoad_AUTO_PICKUP_GENERATOR(EntityManager *, LoadContext *);
LevelEntity *EntLoad_AUTO_PICKUP_DROP_MARKER(EntityManager *, LoadContext *);
LevelEntity *EntLoad_VOICEOVER(EntityManager *, LoadContext *);
LevelEntity *EntLoad_ACTIVITY_SPAWN_ZOMBIE(EntityManager *, LoadContext *);
LevelEntity *EntLoad_ACT_LADON(EntityManager *, LoadContext *);
LevelEntity *EntLoad_LADON_MARKER(EntityManager *, LoadContext *);
LevelEntity *EntLoad_ACT_RIDE_LADON(EntityManager *, LoadContext *);
LevelEntity *EntLoad_LADON_MESSAGE(EntityManager *, LoadContext *);
LevelEntity *EntLoad_ACT_ANIM_STREAM(EntityManager *, LoadContext *);
LevelEntity *EntLoad_PRELOAD_ANIM_STREAM(EntityManager *, LoadContext *);
LevelEntity *EntLoad_USE_PACKAGE(EntityManager *, LoadContext *);
LevelEntity *EntLoad_CONVERSATION(EntityManager *, LoadContext *);
LevelEntity *EntLoad_LADON_MANAGER(EntityManager *, LoadContext *);
LevelEntity *EntLoad_PROXIMITY_MONITOR(EntityManager *, LoadContext *);
LevelEntity *EntLoad_ACT_TOGGLE_VIP(EntityManager *, LoadContext *);
LevelEntity *EntLoad_SQUAD_ACT_TOGGLE_VIP(EntityManager *, LoadContext *);
LevelEntity *EntLoad_SQUAD_ACT_PATHFIND_TO_POINT(EntityManager *, LoadContext *);
LevelEntity *EntLoad_KILL_O_METER(EntityManager *, LoadContext *);
LevelEntity *EntLoad_SHRINE(EntityManager *, LoadContext *);
LevelEntity *EntLoad_INTENSE_LIGHTSOURCE(EntityManager *, LoadContext *);
LevelEntity *EntLoad_ACT_TELEPORT(EntityManager *, LoadContext *);
LevelEntity *EntLoad_WORLDSPAWN_ANIM(EntityManager *, LoadContext *);
LevelEntity *EntLoad_KICKABLE(EntityManager *, LoadContext *);
LevelEntity *EntLoad_ACT_WAIT_FOR_INTERACTION(EntityManager *, LoadContext *);
LevelEntity *EntLoad_COUNTER_AREA(EntityManager *, LoadContext *);
LevelEntity *EntLoad_DOOR(EntityManager *, LoadContext *);
LevelEntity *EntLoad_MOCAP_ENTITY(EntityManager *, LoadContext *);
LevelEntity *EntLoad_HYDRA_MESSAGE(EntityManager *, LoadContext *);
LevelEntity *EntLoad_BREAKPOINT(EntityManager *, LoadContext *);
LevelEntity *EntLoad_ACT_HURT(EntityManager *, LoadContext *);
LevelEntity *EntLoad_BOSS_MONITOR(EntityManager *, LoadContext *);
LevelEntity *EntLoad_ACTIVITY_SPAWN_ARES_CLONE(EntityManager *, LoadContext *);
LevelEntity *EntLoad_ACT_CHANGE_CHARACTER(EntityManager *, LoadContext *);
LevelEntity *EntLoad_SPAWN_AT_POSITION(EntityManager *, LoadContext *);
LevelEntity *EntLoad_ARES_FIREBALL(EntityManager *, LoadContext *);
LevelEntity *EntLoad_GENERIC_CHAT_MANAGER(EntityManager *, LoadContext *);
LevelEntity *EntLoad_REMOVE_ALL_CORPSES(EntityManager *, LoadContext *);
LevelEntity *EntLoad_ACQUIRE_WEAPON(EntityManager *, LoadContext *);
LevelEntity *EntLoad_PLAYER_BLOCK(EntityManager *, LoadContext *);
LevelEntity *EntLoad_PLANT_BOMB(EntityManager *, LoadContext *);
LevelEntity *EntLoad_PICKUP_RANDOMISER(EntityManager *, LoadContext *);
LevelEntity *EntLoad_FLASH(EntityManager *, LoadContext *);
LevelEntity *EntLoad_DREAM_SEQUENCE(EntityManager *, LoadContext *);
LevelEntity *EntLoad_SUCK_POWER(EntityManager *, LoadContext *);
LevelEntity *EntLoad_COMPOSITE_HEALTH(EntityManager *, LoadContext *);
LevelEntity *EntLoad_CHARACTER_NAME_OVERRIDE(EntityManager *, LoadContext *);
LevelEntity *EntLoad_APPLY_EFFECT_TO_CHARACTER(EntityManager *, LoadContext *);
void Debug_Printf(const char *, ...);
void Entity_set_name(LevelEntity *, int);
void Memory_Free(int *);
void Checkpoints_alloc(EntityManager *, int, const char *);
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
void EntityManager_LoadEffects(EntityManager *);
void Checkpoint_ClearSceneSave(void);
void Checkpoint_ClearAll(void);
}
extern char D_8035a138[];       /* the lights */
extern char D_803d837c[];       /* the light of the level */
extern char D_803d843c[];       /* the log of the loading */
extern char D_80358f58[];       /* the active characters */
extern char D_8038ca98[];       /* the alliance groups */
extern char D_803a8674[];       /* the squads */
extern char *D_8031ca1c[];      /* names of the character types */
extern int sda13_m7f18, sda13_m7f14, sda13_m7f10, sda13_m7f0c;
extern void *sda13_m6030;       /* the last checkpoint reached (800db568) */
extern int sda13_m6ac8;         /* the ballistas */
struct Cell { char p[0x110]; };
extern Cell (*sda13_m7538)[40];    /* the grid, 40 by 40 cells of 16 units */
struct EntityFlags { u8 enabled : 1, b1 : 1, rest : 6; };
struct LevelEntity { char p0[4]; u16 target; u16 number; char p8[4]; u32 parent; u16 set_control_id; EntityFlags flags; };
struct FileHeader { char p[0x14]; u32 entityCount; char p18[4]; int body_pool_size; };
struct EntityFile { int *data; FileHeader *header; };
struct EntityManager { char p0[8]; u8 pass_one_done; char p9[3]; LevelEntity **entities; char p10[8]; int *types; char p1c[4]; char ladder_handles[8]; char pf_linkers[8]; char p30[ENTITY_MANAGER_AT(0x3ee4) - 0x30]; void *pickup_manager; char p3ee8[0x3f3c - 0x3ee8]; char scripted_masters[8]; char masters[8]; };
struct TypeCounts {
    int *data; u32 n;
    TypeCounts() : data(0), n(0) {}
    ~TypeCounts() { Free__10IndexArrayFv(this); }
    void fill(const int &value) { for (u32 i = 0; i < n; i++) data[i] = value; }
};
struct SunPlace {
    float posX, posY, posZ, posW, targetX, targetY, targetZ, targetW;
    void init(float w) {
        posX = 600.0f; posY = 0.0f; posZ = 600.0f; posW = w;
        targetX = -600.0f; targetY = 0.0f; targetZ = -600.0f; targetW = w;
    }
};
/* words of a record (LevelRecord in match/ent_load.h) */
enum { SIZE = 0, TYPE = 1, ENABLED = 7, NAME = 9, TARGET = 10, PARENT = 11, SET_CONTROL = 12 };
enum { CHARACTER_TYPES = 0x55, STONE_CHARACTER = 0x16 };    /* game_enums.h */
/* what the creators find and leave behind while the records are read: LoadContext of match/ent_load.h, then the light of the level
   (EntLoad_WORLDSPAWN2 8026cb98, SceneLightingState_Init 802050f0) */
struct LoadContext {
    int *record; int *previous; u32 index; int zone, zoneGroups, group, groupSize;
    TypeCounts firstPoints, mostPoints, firstActive, mostActive;
    int firstCheckpoint; u32 ladders, linkers, pickups, checkpoints, ballistas, squads, scriptedMasters, masters, fixedLights, flamingLights;
    SunPlace sun;
    u8 colours[10]; int fog; u8 fogAndBaseColour[8]; int bodyPoolSize;
};
extern "C" void EntityManager_LoadPassOne(EntityManager *manager, EntityFile *file)
{
    LoadContext context;
    char typeMessage[256];
    char stoneMessage[256];
    float unset; /* never set: the original stores an unset register into both w of SunPlace (80067ca0, 80067cb0) */
    LevelEntity *entity;
    /* The start: no zone or group is open, nothing is counted, and the light is a default that a WORLDSPAWN2 record replaces. */
    context.record = file->data;
    context.zone = 0; context.zoneGroups = 0; context.group = 0; context.groupSize = 0;
    IndexArray_Alloc(&context.firstPoints, CHARACTER_TYPES, 0);
    IndexArray_Alloc(&context.mostPoints, CHARACTER_TYPES, 0);
    IndexArray_Alloc(&context.firstActive, CHARACTER_TYPES, 0);
    IndexArray_Alloc(&context.mostActive, CHARACTER_TYPES, 0);
    context.firstPoints.fill(sda13_m7f18);
    context.mostPoints.fill(sda13_m7f14);
    context.firstActive.fill(sda13_m7f10);
    context.mostActive.fill(sda13_m7f0c);
    context.firstCheckpoint = -1;
    context.ladders = 0; context.linkers = 0; context.pickups = 0; context.checkpoints = 0; context.ballistas = 0;
    context.squads = 0; context.scriptedMasters = 0; context.masters = 0; context.fixedLights = 0; context.flamingLights = 0;
    context.bodyPoolSize = file->header->body_pool_size;
    context.sun.init(unset);
    /* sun, ambient and shadow colour, then the fog with its colour and the base colour */
    context.colours[0] = 0xff; context.colours[1] = 0; context.colours[2] = 0xff; context.colours[3] = 0xff; context.colours[4] = 0;
    context.colours[5] = 0xff; context.colours[6] = 0; context.colours[7] = 0; context.colours[8] = 0; context.colours[9] = 0;
    context.fog = 500;
    context.fogAndBaseColour[0] = 0xff; context.fogAndBaseColour[1] = 0; context.fogAndBaseColour[2] = 0xff; context.fogAndBaseColour[3] = 0x80;
    context.fogAndBaseColour[4] = 0xc0; context.fogAndBaseColour[5] = 0xc0; context.fogAndBaseColour[6] = 0xc0; context.fogAndBaseColour[7] = 0x80;
    /* One entity for each record: a creator for each type builds it, here it gets what all entities have. */
    for (u32 i = 0; i < file->header->entityCount; i++) {
        int *record = context.record;
        manager->types[i] = record[TYPE];
        context.index = i;
        context.previous = record;
        /* the numbers are the entity types of the level file, ET_... in the texts of 8006901c */
        switch (record[TYPE]) {
        case 0: entity = EntLoad_Skip(manager, &context); break;
        case 1: entity = EntLoad_CHARACTER_GROUP(manager, &context); break;
        case 2: entity = EntLoad_CHARACTER(manager, &context); break;
        case 3: entity = EntLoad_CAMERA(manager, &context); break;
        case 5: entity = EntLoad_POSITION_MARKER(manager, &context); break;
        case 6: entity = EntLoad_CHARACTER_ZONE(manager, &context); break;
        case 7: entity = EntLoad_SPAWNER(manager, &context); break;
        case 8: entity = EntLoad_MULTIMANAGER(manager, &context); break;
        case 9: entity = EntLoad_ACT_ATTACK(manager, &context); break;
        case 10: entity = EntLoad_ACT_IDLE(manager, &context); break;
        case 12: entity = EntLoad_ACT_ANIMATE(manager, &context); break;
        case 13: entity = EntLoad_ACT_PATROL(manager, &context); break;
        case 14: entity = EntLoad_NULL(manager, &context); break;
        case 15: entity = EntLoad_RELAY(manager, &context); break;
        case 16: entity = EntLoad_ACT_GROUP_MOVE(manager, &context); break;
        case 17: entity = EntLoad_PICKUP(manager, &context); break;
        case 18: entity = EntLoad_LEVER(manager, &context); break;
        case 19: entity = EntLoad_FLIPBOOK(manager, &context); break;
        case 20: entity = EntLoad_CAMERA_MARKER(manager, &context); break;
        case 21: entity = EntLoad_SET_USE_TARGET(manager, &context); break;
        case 22: entity = EntLoad_ACT_USE(manager, &context); break;
        case 24: entity = EntLoad_CAPACITOR(manager, &context); break;
        case 25: entity = EntLoad_DESTRUCTABLE(manager, &context); break;
        case 26: entity = EntLoad_GRID_COLLISION_CYLINDERS(manager, &context); break;
        case 27: entity = EntLoad_EXPLOSION(manager, &context); break;
        case 28: entity = EntLoad_PROPERTY_CHANGE(manager, &context); break;
        case 29: entity = EntLoad_PROPERTY_CHANGE_RELAY(manager, &context); break;
        case 30: entity = EntLoad_GRID_COLLISION_RECTANGLES(manager, &context); break;
        case 32: entity = EntLoad_HURT(manager, &context); break;
        case 34: entity = EntLoad_TIMER(manager, &context); break;
        case 35: entity = EntLoad_MASTER(manager, &context); break;
        case 36: entity = EntLoad_MASTER_MANAGER(manager, &context); break;
        case 37: entity = EntLoad_COUNT_ENTITY_TYPE(manager, &context); break;
        case 38: entity = EntLoad_ACT_MURDER(manager, &context); break;
        case 39: entity = EntLoad_ACT_RESURRECT(manager, &context); break;
        case 40: entity = EntLoad_SET_CONTROL(manager, &context); break;
        case 41: entity = EntLoad_LADDER(manager, &context); break;
        case 42: entity = EntLoad_ACT_PURSUE(manager, &context); break;
        case 43: entity = EntLoad_PICKUP_SPAWN_CONTROL(manager, &context); break;
        case 45: entity = EntLoad_SETUP_ALLIANCE_GROUP(manager, &context); break;
        case 46: entity = EntLoad_ACT_CHANGE_ALLIANCE(manager, &context); break;
        case 51: entity = EntLoad_MEDUSA_BLAST(manager, &context); break;
        case 53: entity = EntLoad_LIMITER(manager, &context); break;
        case 54: entity = EntLoad_KILLZONE(manager, &context); break;
        case 55: entity = EntLoad_ACT_KILLZONE(manager, &context); break;
        case 56: entity = EntLoad_ANIMATION(manager, &context); break;
        case 57: entity = EntLoad_SOUND_INSTANCE(manager, &context); break;
        case 58: entity = EntLoad_SETUP_REACTIONS(manager, &context); break;
        case 59: entity = EntLoad_SPATIAL_TRIGGER(manager, &context); break;
        case 60: entity = EntLoad_SAMPLED_EFFECT(manager, &context); break;
        case 61: entity = EntLoad_REMOVER(manager, &context); break;
        case 63: entity = EntLoad_TORCH(manager, &context); break;
        case 64: entity = EntLoad_COLLISION(manager, &context); break;
        case 65: entity = EntLoad_MEDUSA_BEAM(manager, &context); break;
        case 66: entity = EntLoad_OBJECTIVE(manager, &context); break;
        case 68: entity = EntLoad_REPOSITION_CHARACTER(manager, &context); break;
        case 69: entity = EntLoad_HEALTH_MONITOR(manager, &context); break;
        case 71: entity = EntLoad_ACT_GUARD(manager, &context); break;
        case 73: entity = EntLoad_MISSION_FAILED(manager, &context); break;
        case 74: entity = EntLoad_MISSION_SUCCESS(manager, &context); break;
        case 75: entity = EntLoad_CAMERA_SHAKE(manager, &context); break;
        case 78: entity = EntLoad_LADDER_POSITION_MARKER(manager, &context); break;
        case 79: entity = EntLoad_ACT_TOGGLE_INVINCIBILITY(manager, &context); break;
        case 81: entity = EntLoad_ANIM_COMPOUND(manager, &context); break;
        case 83: entity = EntLoad_ACT_JUMP_TO(manager, &context); break;
        case 84: entity = EntLoad_ACT_CELEBRATE(manager, &context); break;
        case 85: entity = EntLoad_WORLDSPAWN2(manager, &context); break;
        case 86: entity = EntLoad_SWITCH_LEVEL(manager, &context); break;
        case 87: entity = EntLoad_FADE_OUT(manager, &context); break;
        case 88: entity = EntLoad_FADE_IN(manager, &context); break;
        case 89: entity = EntLoad_KEY_SEQUENCE(manager, &context); break;
        case 90: entity = EntLoad_HYDRA_HEADS_MANAGER(manager, &context); break;
        case 91: entity = EntLoad_ACT_TALOS(manager, &context); break;
        case 94: entity = EntLoad_ACT_HYDRA_HEAD(manager, &context); break;
        case 95: entity = EntLoad_ACT_DETECT_DAMAGE(manager, &context); break;
        case 99: entity = EntLoad_ACT_ATTACK_INANIMATE(manager, &context); break;
        case 100: entity = EntLoad_INANIMATE_OBJECT(manager, &context); break;
        case 101: entity = EntLoad_CUTSCENE(manager, &context); break;
        case 102: entity = EntLoad_ARTILLERY(manager, &context); break;
        case 103: entity = EntLoad_ACT_PATHFIND_TO_POINT(manager, &context); break;
        case 104: entity = EntLoad_HYDRA_TARGET(manager, &context); break;
        case 105: entity = EntLoad_HYDRA_TRIPWIRE(manager, &context); break;
        case 106: entity = EntLoad_HYDRA_BATTLEMENT(manager, &context); break;
        case 108: entity = EntLoad_HEALTH_BAR(manager, &context); break;
        case 109: entity = EntLoad_ACT_JOIN_SQUAD(manager, &context); break;
        case 110: entity = EntLoad_ACT_LEAVE_SQUAD(manager, &context); break;
        case 111: entity = EntLoad_SQUAD_MANAGER(manager, &context); break;
        case 112: entity = EntLoad_SQUAD_ACT_ATTACK(manager, &context); break;
        case 113: entity = EntLoad_SQUAD_ACT_ATTACK_INANIMATE(manager, &context); break;
        case 114: entity = EntLoad_SQUAD_ACT_PATROL(manager, &context); break;
        case 115: entity = EntLoad_SQUAD_ACT_GUARD(manager, &context); break;
        case 116: entity = EntLoad_SQUAD_FORMATION(manager, &context); break;
        case 117: entity = EntLoad_STOPWATCH(manager, &context); break;
        case 118: entity = EntLoad_SHOOTER(manager, &context); break;
        case 119: entity = EntLoad_RADAR_PULSE(manager, &context); break;
        case 121: entity = EntLoad_SQUAD_ORIENTATION(manager, &context); break;
        case 122: entity = EntLoad_SQUAD_COMBAT_MOTION(manager, &context); break;
        case 123: entity = EntLoad_SQUAD_JOIN_SQUAD(manager, &context); break;
        case 125: entity = EntLoad_RADAR_DOTS(manager, &context); break;
        case 127: entity = EntLoad_ARROW_TRAP(manager, &context); break;
        case 128: entity = EntLoad_ACT_FIRE_ONE_ARROW(manager, &context); break;
        case 129: entity = EntLoad_MAN_COUNTER(manager, &context); break;
        case 130: entity = EntLoad_ANIMATED_CAMERA_DATA(manager, &context); break;
        case 131: entity = EntLoad_HEAT_HAZE_EFFECT(manager, &context); break;
        case 132: entity = EntLoad_INFOTEXT_LABELLED(manager, &context); break;
        case 134: entity = EntLoad_DROP_PICKUP(manager, &context); break;
        case 136: entity = EntLoad_CHECKPOINT(manager, &context); break;
        case 137: entity = EntLoad_EARTHQUAKE(manager, &context); break;
        case 138: entity = EntLoad_DAMAGE(manager, &context); break;
        case 139: entity = EntLoad_TALOS_AMMO(manager, &context); break;
        case 140: entity = EntLoad_FORCE_PATHFIND(manager, &context); break;
        case 142: entity = EntLoad_SQUAD_ACT_KILLZONE(manager, &context); break;
        case 143: entity = EntLoad_SQUAD_ACT_IDLE(manager, &context); break;
        case 144: entity = EntLoad_SQUAD_ACT_ANIMATE(manager, &context); break;
        case 145: entity = EntLoad_SQUAD_ACT_CHANGE_ALLIANCE(manager, &context); break;
        case 146: entity = EntLoad_SQUAD_ACT_TOGGLE_INVINCIBILITY(manager, &context); break;
        case 147: entity = EntLoad_SQUAD_ACT_MURDER(manager, &context); break;
        case 148: entity = EntLoad_MULTI_TRIGGER(manager, &context); break;
        case 149: entity = EntLoad_LIGHTSOURCE(manager, &context); break;
        case 150: entity = EntLoad_EXPERIENCE(manager, &context); break;
        case 151: entity = EntLoad_USE_MARKER(manager, &context); break;
        case 152: entity = EntLoad_CHEST(manager, &context); break;
        case 153: entity = EntLoad_IGNITE_AREA(manager, &context); break;
        case 154: entity = EntLoad_FLAMMABLE_AREA(manager, &context); break;
        case 155: entity = EntLoad_ACTIVITY_FORWARDER(manager, &context); break;
        case 156: entity = EntLoad_BALLISTA3(manager, &context); break;
        case 157: entity = EntLoad_PATH_MARKER(manager, &context); break;
        case 158: entity = EntLoad_PF_LINKER(manager, &context); break;
        case 159: entity = EntLoad_NEG_PICKUP(manager, &context); break;
        case 160: entity = EntLoad_ACT_KILLZONE_BALLISTA3(manager, &context); break;
        case 161: entity = EntLoad_TALOS_MESSAGE(manager, &context); break;
        case 163: entity = EntLoad_SQUAD_ACT_CELEBRATE(manager, &context); break;
        case 164: entity = EntLoad_ACT_CIVILIAN_PATROL(manager, &context); break;
        case 165: entity = EntLoad_ACT_CIVILIAN_PANIC(manager, &context); break;
        case 166: entity = EntLoad_TARGET_ACQUIRE_AREA(manager, &context); break;
        case 167: entity = EntLoad_PURSUE_AREA(manager, &context); break;
        case 168: entity = EntLoad_FORMATION_AREA(manager, &context); break;
        case 170: entity = EntLoad_CA_ZONE(manager, &context); break;
        case 171: entity = EntLoad_AUTO_PICKUP_GENERATOR(manager, &context); break;
        case 172: entity = EntLoad_AUTO_PICKUP_DROP_MARKER(manager, &context); break;
        case 173: entity = EntLoad_VOICEOVER(manager, &context); break;
        case 174: entity = EntLoad_ACTIVITY_SPAWN_ZOMBIE(manager, &context); break;
        case 175: entity = EntLoad_ACT_LADON(manager, &context); break;
        case 176: entity = EntLoad_LADON_MARKER(manager, &context); break;
        case 177: entity = EntLoad_ACT_RIDE_LADON(manager, &context); break;
        case 178: entity = EntLoad_LADON_MESSAGE(manager, &context); break;
        case 179: entity = EntLoad_ACT_ANIM_STREAM(manager, &context); break;
        case 180: entity = EntLoad_PRELOAD_ANIM_STREAM(manager, &context); break;
        case 181: entity = EntLoad_USE_PACKAGE(manager, &context); break;
        case 182: entity = EntLoad_CONVERSATION(manager, &context); break;
        case 183: entity = EntLoad_LADON_MANAGER(manager, &context); break;
        case 184: entity = EntLoad_PROXIMITY_MONITOR(manager, &context); break;
        case 186: entity = EntLoad_ACT_TOGGLE_VIP(manager, &context); break;
        case 187: entity = EntLoad_SQUAD_ACT_TOGGLE_VIP(manager, &context); break;
        case 189: entity = EntLoad_SQUAD_ACT_PATHFIND_TO_POINT(manager, &context); break;
        case 190: entity = EntLoad_KILL_O_METER(manager, &context); break;
        case 191: entity = EntLoad_SHRINE(manager, &context); break;
        case 192: entity = EntLoad_INTENSE_LIGHTSOURCE(manager, &context); break;
        case 193: entity = EntLoad_ACT_TELEPORT(manager, &context); break;
        case 194: entity = EntLoad_WORLDSPAWN_ANIM(manager, &context); break;
        case 195: entity = EntLoad_KICKABLE(manager, &context); break;
        case 196: entity = EntLoad_ACT_WAIT_FOR_INTERACTION(manager, &context); break;
        case 197: entity = EntLoad_COUNTER_AREA(manager, &context); break;
        case 198: entity = EntLoad_DOOR(manager, &context); break;
        case 199: entity = EntLoad_MOCAP_ENTITY(manager, &context); break;
        case 200: entity = EntLoad_HYDRA_MESSAGE(manager, &context); break;
        case 201: entity = EntLoad_BREAKPOINT(manager, &context); break;
        case 202: entity = EntLoad_ACT_HURT(manager, &context); break;
        case 203: entity = EntLoad_BOSS_MONITOR(manager, &context); break;
        case 204: entity = EntLoad_ACTIVITY_SPAWN_ARES_CLONE(manager, &context); break;
        case 205: entity = EntLoad_ACT_CHANGE_CHARACTER(manager, &context); break;
        case 206: entity = EntLoad_SPAWN_AT_POSITION(manager, &context); break;
        case 207: entity = EntLoad_ARES_FIREBALL(manager, &context); break;
        case 208: entity = EntLoad_GENERIC_CHAT_MANAGER(manager, &context); break;
        case 209: entity = EntLoad_REMOVE_ALL_CORPSES(manager, &context); break;
        case 210: entity = EntLoad_ACQUIRE_WEAPON(manager, &context); break;
        case 211: entity = EntLoad_PLAYER_BLOCK(manager, &context); break;
        case 212: entity = EntLoad_PLANT_BOMB(manager, &context); break;
        case 213: entity = EntLoad_PICKUP_RANDOMISER(manager, &context); break;
        case 214: entity = EntLoad_FLASH(manager, &context); break;
        case 215: entity = EntLoad_DREAM_SEQUENCE(manager, &context); break;
        case 216: entity = EntLoad_SUCK_POWER(manager, &context); break;
        case 217: entity = EntLoad_COMPOSITE_HEALTH(manager, &context); break;
        case 218: entity = EntLoad_CHARACTER_NAME_OVERRIDE(manager, &context); break;
        case 219: entity = EntLoad_APPLY_EFFECT_TO_CHARACTER(manager, &context); break;
        default:
            Debug_Printf("Unrecognised entity type '%d'.,.. skipping\n", record[TYPE]);
            entity = 0;
            break;
        }
        if (entity) {
            entity->flags.b1 = record[ENABLED] == 1;
            entity->flags.enabled = record[ENABLED] == 1;
            entity->target = record[TARGET];
            Entity_set_name(entity, record[NAME]);
            entity->number = i;
            entity->parent = record[PARENT];
            entity->set_control_id = record[SET_CONTROL];
        }
        manager->entities[i] = entity;
        context.record = (int *)((char *)context.record + record[SIZE]);
    }
    /* The tables that need a size, now that everything is counted. */
    manager->pass_one_done = 1;
    Memory_Free(file->data);
    Checkpoints_alloc(manager, context.checkpoints, "checkpoints");
    if (context.ballistas) BallistaArray_Init(&sda13_m6ac8, context.ballistas);
    EntityPointerArray_Alloc(manager->scripted_masters, context.scriptedMasters, "scripted masters");
    EntityPointerArray_Alloc(manager->masters, context.masters, "masters");
    SceneLightingState_Init(D_803d837c, &context.sun.posX);
    PointLights_alloc(D_8035a138 + 0x4c, context.fixedLights, context.flamingLights);
    /* parent: from the number in the file to the entity; 0 means none */
    for (u32 i = 0; i < file->header->entityCount; i++) {
        LevelEntity *entity = manager->entities[i];
        if (entity && entity->parent) entity->parent = (int)manager->entities[entity->parent];
    }
    Mark__7LoadLogFPCc(D_803d843c, "after creating all entities");
    {
        int total = 0; int bodyPoolSize; int typesUsed = 0; int typesLoaded;
        int *mostActive = context.mostActive.data; int *firstActive = context.firstActive.data; int *mostPoints = context.mostPoints.data; int *firstPoints = context.firstPoints.data;
        /* `total`: the most of each type that are active at once, in the first zone and in any later one */
        for (u32 i = 0; i < CHARACTER_TYPES; i++) {
            total += firstActive[i] + mostActive[i];
            if (firstPoints[i] + mostPoints[i] != 0) typesUsed++;
        }
        /* models and animations of every type the level uses, and always those of the stone character */
        typesLoaded = 0;
        bodyPoolSize = file->header->body_pool_size;
        for (u32 i = 0; i < CHARACTER_TYPES; i++) {
            int points = context.firstPoints.data[i] + context.mostPoints.data[i];
            if (points != 0) {
                ActiveCharacters_AddKind(D_80358f58, i, points);
                typesLoaded++;
                sprintf(typeMessage, "after loading models & anims for %d of %d - type %s", typesLoaded, typesUsed, D_8031ca1c[i]);
                Mark__7LoadLogFPCc(D_803d843c, typeMessage);
            }
        }
        ActiveCharacters_AddKind(D_80358f58, STONE_CHARACTER, MAX_CHARACTERS);
        sprintf(stoneMessage, "after loading models & anims for STONE_CHARACTER");
        Mark__7LoadLogFPCc(D_803d843c, stoneMessage);
        ActiveCharacters_Alloc(D_80358f58, total, bodyPoolSize);
    }
    Mark__7LoadLogFPCc(D_803d843c, "after initialising ACTIVE_CHARACTERS");
    PickupManager_AllocPlaced(manager->pickup_manager, context.pickups);
    AllianceGroups_ResetCounts(D_8038ca98);
    AllianceGroups_ResetLimits(D_8038ca98);
    SquadList_alloc(D_803a8674, context.squads, "squad list");
    Mark__7LoadLogFPCc(D_803d843c, "after creating squads");
    /* numbers of entities in the cells of the grid become pointers */
    {
        u32 z; u32 x; Cell (*grid)[40] = sda13_m7538;
        for (x = 0; x < 40; x++) {
            Cell *row = grid[x];
            for (z = 0; z < 40; z++) GridElement_resolve_entities(&row[z]);
        }
    }
    Mark__7LoadLogFPCc(D_803d843c, "before initialising particle manager");
    EntityManager_LoadEffects(manager);
    Mark__7LoadLogFPCc(D_803d843c, "after initialising particle manager");
    if (context.ladders) IndexArray_Alloc(manager->ladder_handles, context.ladders, "ladder handles");
    if (context.linkers) PfLinkers_alloc(manager->pf_linkers, context.linkers, "pf linkers");
    if (sda13_m6030) Checkpoint_ClearSceneSave();
    else Checkpoint_ClearAll();
}

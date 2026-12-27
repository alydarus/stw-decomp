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
void fn_8006b7dc(void *, u32, const char *);
void Free__10IndexArrayFv(void *);
void PfLinkers_alloc(void *, u32, const char *);
Ent *EntLoad_UNKNOWN(O *, Ctx *);
Ent *EntLoad_CHARACTER_GROUP(O *, Ctx *);
Ent *EntLoad_CHARACTER(O *, Ctx *);
Ent *fn_80269714(O *, Ctx *);
Ent *fn_80269780(O *, Ctx *);
Ent *EntLoad_CHARACTER_ZONE(O *, Ctx *);
Ent *fn_80269904(O *, Ctx *);
Ent *fn_80269a2c(O *, Ctx *);
Ent *EntLoad_ACT_ATTACK(O *, Ctx *);
Ent *EntLoad_ACT_IDLE(O *, Ctx *);
extern "C" Ent *EntLoad_ACT_ANIMATE(O *, Ctx *);
Ent *EntLoad_ACT_PATROL(O *, Ctx *);
Ent *EntLoad_NULL(O *, Ctx *);
Ent *fn_80269f30(O *, Ctx *);
Ent *fn_8026a048(O *, Ctx *);
Ent *EntLoad_PICKUP(O *, Ctx *);
Ent *fn_8026a154(O *, Ctx *);
Ent *EntLoad_FLIPBOOK(O *, Ctx *);
Ent *EntLoad_CAMERA_MARKER(O *, Ctx *);
Ent *EntLoad_SET_USE_TARGET(O *, Ctx *);
Ent *fn_8026a618(O *, Ctx *);
Ent *fn_8026a6b0(O *, Ctx *);
Ent *EntLoad_DESTRUCTABLE(O *, Ctx *);
Ent *fn_8026a914(O *, Ctx *);
Ent *EntLoad_EXPLOSION(O *, Ctx *);
Ent *EntLoad_PROPERTY_CHANGE(O *, Ctx *);
Ent *EntLoad_PROPERTY_CHANGE_RELAY(O *, Ctx *);
Ent *fn_8026ab34(O *, Ctx *);
Ent *fn_8026ad58(O *, Ctx *);
Ent *fn_8026aeb4(O *, Ctx *);
Ent *fn_8026af38(O *, Ctx *);
Ent *EntLoad_MASTER_MANAGER(O *, Ctx *);
Ent *fn_8026b074(O *, Ctx *);
Ent *EntLoad_ACT_MURDER(O *, Ctx *);
Ent *EntLoad_ACT_RESURRECT(O *, Ctx *);
Ent *fn_8026b1ac(O *, Ctx *);
Ent *EntLoad_LADDER(O *, Ctx *);
Ent *EntLoad_ACT_PURSUE(O *, Ctx *);
Ent *EntLoad_PICKUP_SPAWN_CONTROL(O *, Ctx *);
Ent *fn_8026b4d8(O *, Ctx *);
Ent *fn_8026b570(O *, Ctx *);
Ent *fn_8026b5ec(O *, Ctx *);
Ent *fn_8026b77c(O *, Ctx *);
Ent *fn_8026b844(O *, Ctx *);
Ent *fn_8026b99c(O *, Ctx *);
Ent *EntLoad_ANIMATION(O *, Ctx *);
Ent *fn_8026bb88(O *, Ctx *);
Ent *fn_8026bcc0(O *, Ctx *);
Ent *fn_8026bcc8(O *, Ctx *);
Ent *fn_8026be80(O *, Ctx *);
Ent *fn_8026bf10(O *, Ctx *);
Ent *fn_8026bff0(O *, Ctx *);
Ent *EntLoad_COLLISION(O *, Ctx *);
Ent *EntLoad_MEDUSA_BEAM(O *, Ctx *);
Ent *EntLoad_OBJECTIVE(O *, Ctx *);
Ent *EntLoad_REPOSITION_CHARACTER(O *, Ctx *);
Ent *EntLoad_HEALTH_MONITOR(O *, Ctx *);
Ent *fn_8026c3f4(O *, Ctx *);
Ent *EntLoad_MISSION_FAILED(O *, Ctx *);
Ent *EntLoad_MISSION_SUCCESS(O *, Ctx *);
Ent *fn_8026c610(O *, Ctx *);
Ent *fn_8026c6d0(O *, Ctx *);
Ent *fn_8026c7cc(O *, Ctx *);
Ent *EntLoad_ANIM_COMPOUND(O *, Ctx *);
Ent *EntLoad_ACT_JUMP_TO(O *, Ctx *);
Ent *EntLoad_ACT_CELEBRATE(O *, Ctx *);
Ent *fn_8026cb98(O *, Ctx *);
Ent *EntLoad_SWITCH_LEVEL(O *, Ctx *);
Ent *fn_8026cd90(O *, Ctx *);
Ent *EntLoad_FADE_IN(O *, Ctx *);
Ent *fn_8026ce94(O *, Ctx *);
Ent *fn_8026cf54(O *, Ctx *);
Ent *EntLoad_ACT_TALOS(O *, Ctx *);
Ent *EntLoad_ACT_HYDRA_HEAD(O *, Ctx *);
Ent *fn_8026d174(O *, Ctx *);
Ent *EntLoad_ACT_ATTACK_INANIMATE(O *, Ctx *);
Ent *fn_8026d2cc(O *, Ctx *);
Ent *fn_8026d3cc(O *, Ctx *);
Ent *fn_8026d4bc(O *, Ctx *);
Ent *EntLoad_ACT_PATHFIND_TO_POINT(O *, Ctx *);
Ent *fn_8026d5e8(O *, Ctx *);
Ent *EntLoad_HYDRA_TRIPWIRE(O *, Ctx *);
Ent *fn_8026d788(O *, Ctx *);
Ent *EntLoad_HEALTH_BAR(O *, Ctx *);
Ent *fn_8026d8c8(O *, Ctx *);
Ent *fn_8026d998(O *, Ctx *);
Ent *fn_8026da60(O *, Ctx *);
Ent *fn_8026dacc(O *, Ctx *);
Ent *fn_8026db3c(O *, Ctx *);
Ent *fn_8026dc30(O *, Ctx *);
Ent *fn_8026dca0(O *, Ctx *);
Ent *fn_8026dd94(O *, Ctx *);
Ent *fn_8026dedc(O *, Ctx *);
Ent *fn_8026df6c(O *, Ctx *);
Ent *fn_8026e0c0(O *, Ctx *);
Ent *EntLoad_SQUAD_ORIENTATION(O *, Ctx *);
Ent *fn_8026e270(O *, Ctx *);
Ent *fn_8026e32c(O *, Ctx *);
Ent *fn_8026e3f4(O *, Ctx *);
Ent *fn_8026e47c(O *, Ctx *);
Ent *fn_8026e5ac(O *, Ctx *);
Ent *EntLoad_MAN_COUNTER(O *, Ctx *);
Ent *fn_8026e714(O *, Ctx *);
Ent *EntLoad_HEAT_HAZE_EFFECT(O *, Ctx *);
Ent *EntLoad_INFOTEXT_LABELLED(O *, Ctx *);
Ent *fn_8026e954(O *, Ctx *);
Ent *fn_8026ea54(O *, Ctx *);
Ent *fn_8026eb54(O *, Ctx *);
Ent *fn_8026ebc4(O *, Ctx *);
Ent *EntLoad_TALOS_AMMO(O *, Ctx *);
Ent *fn_8026ec3c(O *, Ctx *);
Ent *fn_8026ed7c(O *, Ctx *);
Ent *fn_8026ee70(O *, Ctx *);
Ent *fn_8026ef64(O *, Ctx *);
Ent *fn_8026f058(O *, Ctx *);
Ent *fn_8026f14c(O *, Ctx *);
Ent *fn_8026f240(O *, Ctx *);
Ent *fn_8026f334(O *, Ctx *);
Ent *fn_8026f3d4(O *, Ctx *);
Ent *EntLoad_EXPERIENCE(O *, Ctx *);
Ent *fn_8026f5b4(O *, Ctx *);
Ent *fn_8026f658(O *, Ctx *);
Ent *fn_8026f790(O *, Ctx *);
Ent *EntLoad_FLAMMABLE_AREA(O *, Ctx *);
Ent *EntLoad_ACTIVITY_FORWARDER(O *, Ctx *);
Ent *EntLoad_BALLISTA3(O *, Ctx *);
Ent *EntLoad_PATH_MARKER(O *, Ctx *);
Ent *fn_8026fc34(O *, Ctx *);
Ent *EntLoad_NEG_PICKUP(O *, Ctx *);
Ent *EntLoad_ACT_KILLZONE_BALLISTA3(O *, Ctx *);
Ent *EntLoad_TALOS_MESSAGE(O *, Ctx *);
Ent *fn_8026fdac(O *, Ctx *);
Ent *EntLoad_ACT_CIVILIAN_PATROL(O *, Ctx *);
Ent *fn_8026ff48(O *, Ctx *);
Ent *fn_8026ffe8(O *, Ctx *);
Ent *EntLoad_PURSUE_AREA(O *, Ctx *);
extern "C" Ent *EntLoad_FORMATION_AREA(O *, Ctx *);
Ent *EntLoad_CA_ZONE(O *, Ctx *);
Ent *EntLoad_AUTO_PICKUP_GENERATOR(O *, Ctx *);
Ent *fn_8027039c(O *, Ctx *);
Ent *fn_8027041c(O *, Ctx *);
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
Ent *fn_80270b54(O *, Ctx *);
Ent *fn_80270bc8(O *, Ctx *);
Ent *fn_80270cbc(O *, Ctx *);
Ent *EntLoad_KILL_O_METER(O *, Ctx *);
Ent *fn_80270e34(O *, Ctx *);
Ent *fn_80270efc(O *, Ctx *);
Ent *EntLoad_ACT_TELEPORT(O *, Ctx *);
Ent *fn_8027109c(O *, Ctx *);
Ent *fn_802711d0(O *, Ctx *);
Ent *EntLoad_ACT_WAIT_FOR_INTERACTION(O *, Ctx *);
Ent *EntLoad_COUNTER_AREA(O *, Ctx *);
Ent *EntLoad_DOOR(O *, Ctx *);
Ent *EntLoad_MOCAP_ENTITY(O *, Ctx *);
Ent *EntLoad_HYDRA_MESSAGE(O *, Ctx *);
Ent *fn_802717ac(O *, Ctx *);
Ent *fn_80271814(O *, Ctx *);
Ent *EntLoad_BOSS_MONITOR(O *, Ctx *);
Ent *EntLoad_ACTIVITY_SPAWN_ARES_CLONE(O *, Ctx *);
Ent *EntLoad_ACT_CHANGE_CHARACTER(O *, Ctx *);
Ent *fn_80271a20(O *, Ctx *);
Ent *fn_80271acc(O *, Ctx *);
Ent *fn_80271b20(O *, Ctx *);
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
void fn_800ab43c(char *);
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
struct O { char p0[8]; u8 x8; char p9[3]; Ent **xc; char p10[8]; int *types; char p1c[4]; char ladder_handles[8]; char pf_linkers[8]; char p30[0x3ee4 - 0x30]; void *pickup_manager; char p3ee8[0x3f3c - 0x3ee8]; char scripted_masters[8]; char masters[8]; };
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
    fn_8006b7dc(&ctx.v0, 0x55, 0);
    fn_8006b7dc(&ctx.v1, 0x55, 0);
    fn_8006b7dc(&ctx.v2, 0x55, 0);
    fn_8006b7dc(&ctx.v3, 0x55, 0);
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
        case 0: o = EntLoad_UNKNOWN(p, &ctx); break;
        case 1: o = EntLoad_CHARACTER_GROUP(p, &ctx); break;
        case 2: o = EntLoad_CHARACTER(p, &ctx); break;
        case 3: o = fn_80269714(p, &ctx); break;
        case 5: o = fn_80269780(p, &ctx); break;
        case 6: o = EntLoad_CHARACTER_ZONE(p, &ctx); break;
        case 7: o = fn_80269904(p, &ctx); break;
        case 8: o = fn_80269a2c(p, &ctx); break;
        case 9: o = EntLoad_ACT_ATTACK(p, &ctx); break;
        case 10: o = EntLoad_ACT_IDLE(p, &ctx); break;
        case 12: o = EntLoad_ACT_ANIMATE(p, &ctx); break;
        case 13: o = EntLoad_ACT_PATROL(p, &ctx); break;
        case 14: o = EntLoad_NULL(p, &ctx); break;
        case 15: o = fn_80269f30(p, &ctx); break;
        case 16: o = fn_8026a048(p, &ctx); break;
        case 17: o = EntLoad_PICKUP(p, &ctx); break;
        case 18: o = fn_8026a154(p, &ctx); break;
        case 19: o = EntLoad_FLIPBOOK(p, &ctx); break;
        case 20: o = EntLoad_CAMERA_MARKER(p, &ctx); break;
        case 21: o = EntLoad_SET_USE_TARGET(p, &ctx); break;
        case 22: o = fn_8026a618(p, &ctx); break;
        case 24: o = fn_8026a6b0(p, &ctx); break;
        case 25: o = EntLoad_DESTRUCTABLE(p, &ctx); break;
        case 26: o = fn_8026a914(p, &ctx); break;
        case 27: o = EntLoad_EXPLOSION(p, &ctx); break;
        case 28: o = EntLoad_PROPERTY_CHANGE(p, &ctx); break;
        case 29: o = EntLoad_PROPERTY_CHANGE_RELAY(p, &ctx); break;
        case 30: o = fn_8026ab34(p, &ctx); break;
        case 32: o = fn_8026ad58(p, &ctx); break;
        case 34: o = fn_8026aeb4(p, &ctx); break;
        case 35: o = fn_8026af38(p, &ctx); break;
        case 36: o = EntLoad_MASTER_MANAGER(p, &ctx); break;
        case 37: o = fn_8026b074(p, &ctx); break;
        case 38: o = EntLoad_ACT_MURDER(p, &ctx); break;
        case 39: o = EntLoad_ACT_RESURRECT(p, &ctx); break;
        case 40: o = fn_8026b1ac(p, &ctx); break;
        case 41: o = EntLoad_LADDER(p, &ctx); break;
        case 42: o = EntLoad_ACT_PURSUE(p, &ctx); break;
        case 43: o = EntLoad_PICKUP_SPAWN_CONTROL(p, &ctx); break;
        case 45: o = fn_8026b4d8(p, &ctx); break;
        case 46: o = fn_8026b570(p, &ctx); break;
        case 51: o = fn_8026b5ec(p, &ctx); break;
        case 53: o = fn_8026b77c(p, &ctx); break;
        case 54: o = fn_8026b844(p, &ctx); break;
        case 55: o = fn_8026b99c(p, &ctx); break;
        case 56: o = EntLoad_ANIMATION(p, &ctx); break;
        case 57: o = fn_8026bb88(p, &ctx); break;
        case 58: o = fn_8026bcc0(p, &ctx); break;
        case 59: o = fn_8026bcc8(p, &ctx); break;
        case 60: o = fn_8026be80(p, &ctx); break;
        case 61: o = fn_8026bf10(p, &ctx); break;
        case 63: o = fn_8026bff0(p, &ctx); break;
        case 64: o = EntLoad_COLLISION(p, &ctx); break;
        case 65: o = EntLoad_MEDUSA_BEAM(p, &ctx); break;
        case 66: o = EntLoad_OBJECTIVE(p, &ctx); break;
        case 68: o = EntLoad_REPOSITION_CHARACTER(p, &ctx); break;
        case 69: o = EntLoad_HEALTH_MONITOR(p, &ctx); break;
        case 71: o = fn_8026c3f4(p, &ctx); break;
        case 73: o = EntLoad_MISSION_FAILED(p, &ctx); break;
        case 74: o = EntLoad_MISSION_SUCCESS(p, &ctx); break;
        case 75: o = fn_8026c610(p, &ctx); break;
        case 78: o = fn_8026c6d0(p, &ctx); break;
        case 79: o = fn_8026c7cc(p, &ctx); break;
        case 81: o = EntLoad_ANIM_COMPOUND(p, &ctx); break;
        case 83: o = EntLoad_ACT_JUMP_TO(p, &ctx); break;
        case 84: o = EntLoad_ACT_CELEBRATE(p, &ctx); break;
        case 85: o = fn_8026cb98(p, &ctx); break;
        case 86: o = EntLoad_SWITCH_LEVEL(p, &ctx); break;
        case 87: o = fn_8026cd90(p, &ctx); break;
        case 88: o = EntLoad_FADE_IN(p, &ctx); break;
        case 89: o = fn_8026ce94(p, &ctx); break;
        case 90: o = fn_8026cf54(p, &ctx); break;
        case 91: o = EntLoad_ACT_TALOS(p, &ctx); break;
        case 94: o = EntLoad_ACT_HYDRA_HEAD(p, &ctx); break;
        case 95: o = fn_8026d174(p, &ctx); break;
        case 99: o = EntLoad_ACT_ATTACK_INANIMATE(p, &ctx); break;
        case 100: o = fn_8026d2cc(p, &ctx); break;
        case 101: o = fn_8026d3cc(p, &ctx); break;
        case 102: o = fn_8026d4bc(p, &ctx); break;
        case 103: o = EntLoad_ACT_PATHFIND_TO_POINT(p, &ctx); break;
        case 104: o = fn_8026d5e8(p, &ctx); break;
        case 105: o = EntLoad_HYDRA_TRIPWIRE(p, &ctx); break;
        case 106: o = fn_8026d788(p, &ctx); break;
        case 108: o = EntLoad_HEALTH_BAR(p, &ctx); break;
        case 109: o = fn_8026d8c8(p, &ctx); break;
        case 110: o = fn_8026d998(p, &ctx); break;
        case 111: o = fn_8026da60(p, &ctx); break;
        case 112: o = fn_8026dacc(p, &ctx); break;
        case 113: o = fn_8026db3c(p, &ctx); break;
        case 114: o = fn_8026dc30(p, &ctx); break;
        case 115: o = fn_8026dca0(p, &ctx); break;
        case 116: o = fn_8026dd94(p, &ctx); break;
        case 117: o = fn_8026dedc(p, &ctx); break;
        case 118: o = fn_8026df6c(p, &ctx); break;
        case 119: o = fn_8026e0c0(p, &ctx); break;
        case 121: o = EntLoad_SQUAD_ORIENTATION(p, &ctx); break;
        case 122: o = fn_8026e270(p, &ctx); break;
        case 123: o = fn_8026e32c(p, &ctx); break;
        case 125: o = fn_8026e3f4(p, &ctx); break;
        case 127: o = fn_8026e47c(p, &ctx); break;
        case 128: o = fn_8026e5ac(p, &ctx); break;
        case 129: o = EntLoad_MAN_COUNTER(p, &ctx); break;
        case 130: o = fn_8026e714(p, &ctx); break;
        case 131: o = EntLoad_HEAT_HAZE_EFFECT(p, &ctx); break;
        case 132: o = EntLoad_INFOTEXT_LABELLED(p, &ctx); break;
        case 134: o = fn_8026e954(p, &ctx); break;
        case 136: o = fn_8026ea54(p, &ctx); break;
        case 137: o = fn_8026eb54(p, &ctx); break;
        case 138: o = fn_8026ebc4(p, &ctx); break;
        case 139: o = EntLoad_TALOS_AMMO(p, &ctx); break;
        case 140: o = fn_8026ec3c(p, &ctx); break;
        case 142: o = fn_8026ed7c(p, &ctx); break;
        case 143: o = fn_8026ee70(p, &ctx); break;
        case 144: o = fn_8026ef64(p, &ctx); break;
        case 145: o = fn_8026f058(p, &ctx); break;
        case 146: o = fn_8026f14c(p, &ctx); break;
        case 147: o = fn_8026f240(p, &ctx); break;
        case 148: o = fn_8026f334(p, &ctx); break;
        case 149: o = fn_8026f3d4(p, &ctx); break;
        case 150: o = EntLoad_EXPERIENCE(p, &ctx); break;
        case 151: o = fn_8026f5b4(p, &ctx); break;
        case 152: o = fn_8026f658(p, &ctx); break;
        case 153: o = fn_8026f790(p, &ctx); break;
        case 154: o = EntLoad_FLAMMABLE_AREA(p, &ctx); break;
        case 155: o = EntLoad_ACTIVITY_FORWARDER(p, &ctx); break;
        case 156: o = EntLoad_BALLISTA3(p, &ctx); break;
        case 157: o = EntLoad_PATH_MARKER(p, &ctx); break;
        case 158: o = fn_8026fc34(p, &ctx); break;
        case 159: o = EntLoad_NEG_PICKUP(p, &ctx); break;
        case 160: o = EntLoad_ACT_KILLZONE_BALLISTA3(p, &ctx); break;
        case 161: o = EntLoad_TALOS_MESSAGE(p, &ctx); break;
        case 163: o = fn_8026fdac(p, &ctx); break;
        case 164: o = EntLoad_ACT_CIVILIAN_PATROL(p, &ctx); break;
        case 165: o = fn_8026ff48(p, &ctx); break;
        case 166: o = fn_8026ffe8(p, &ctx); break;
        case 167: o = EntLoad_PURSUE_AREA(p, &ctx); break;
        case 168: o = EntLoad_FORMATION_AREA(p, &ctx); break;
        case 170: o = EntLoad_CA_ZONE(p, &ctx); break;
        case 171: o = EntLoad_AUTO_PICKUP_GENERATOR(p, &ctx); break;
        case 172: o = fn_8027039c(p, &ctx); break;
        case 173: o = fn_8027041c(p, &ctx); break;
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
        case 186: o = fn_80270b54(p, &ctx); break;
        case 187: o = fn_80270bc8(p, &ctx); break;
        case 189: o = fn_80270cbc(p, &ctx); break;
        case 190: o = EntLoad_KILL_O_METER(p, &ctx); break;
        case 191: o = fn_80270e34(p, &ctx); break;
        case 192: o = fn_80270efc(p, &ctx); break;
        case 193: o = EntLoad_ACT_TELEPORT(p, &ctx); break;
        case 194: o = fn_8027109c(p, &ctx); break;
        case 195: o = fn_802711d0(p, &ctx); break;
        case 196: o = EntLoad_ACT_WAIT_FOR_INTERACTION(p, &ctx); break;
        case 197: o = EntLoad_COUNTER_AREA(p, &ctx); break;
        case 198: o = EntLoad_DOOR(p, &ctx); break;
        case 199: o = EntLoad_MOCAP_ENTITY(p, &ctx); break;
        case 200: o = EntLoad_HYDRA_MESSAGE(p, &ctx); break;
        case 201: o = fn_802717ac(p, &ctx); break;
        case 202: o = fn_80271814(p, &ctx); break;
        case 203: o = EntLoad_BOSS_MONITOR(p, &ctx); break;
        case 204: o = EntLoad_ACTIVITY_SPAWN_ARES_CLONE(p, &ctx); break;
        case 205: o = EntLoad_ACT_CHANGE_CHARACTER(p, &ctx); break;
        case 206: o = fn_80271a20(p, &ctx); break;
        case 207: o = fn_80271acc(p, &ctx); break;
        case 208: o = fn_80271b20(p, &ctx); break;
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
    fn_800ab43c(D_8038ca98);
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
    if (ctx.ladders) fn_8006b7dc(p->ladder_handles, ctx.ladders, "ladder handles");
    if (ctx.linkers) PfLinkers_alloc(p->pf_linkers, ctx.linkers, "pf linkers");
    if (sda13_m6030) Checkpoint_ClearSceneSave();
    else Checkpoint_ClearAll();
}

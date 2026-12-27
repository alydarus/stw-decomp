/* EntityManager_reset @ 8006a1b4  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_8006a1b4; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Name: logs "Resetting entity system" (0x802ee53c). clock, frames: 800670c0 adds the frame time to +0x40 and counts +0x44 up. Unit: "entity_manager.cpp" (file name at 0x80316e10); D_8035b330 is its one EntityManager. */
#include "match/ctx.h"
#include "include/shared/limits.h"

typedef unsigned char u8;
typedef unsigned int u32;
/* header string table; the linker kept only its strings, which open this file's pool at 0x802edc2c */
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
static const char *earlierText[100] = {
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
    "ET_CAMERA",
    "ET_PICKUP",
    "ET_POSITION_MARKER",
    "ET_LADDER_POSITION_MARKER",
    "ET_SPAWNER",
    "ET_ACT_GROUP_MOVE",
    "ET_ACT_CIVILIAN_PANIC",
    "ET_RELAY",
    "ET_USE_PACKAGE",
    "ET_SET_USE_TARGET",
    "ET_ACT_USE",
    "ET_MASTER",
    "ET_LADDER",
    "ET_PF_LINKER",
    "ET_ACT_CHANGE_ALLIANCE",
    "ET_ACT_KILLZONE",
    "ET_SETUP_REACTIONS",
    "ET_ANIMATION",
    "ET_LEVER",
    "ET_SAMPLED_EFFECT",
    "ET_TORCH",
    "ET_ACT_GUARD",
    "ET_TARGET_ACQUIRE_AREA",
    "ET_PURSUE_AREA",
    "ET_FORMATION_AREA",
    "ET_ACT_TOGGLE_INVINCIBILITY",
    "ET_ACT_TOGGLE_VIP",
    "ET_SNOW",
    "ET_ANIM_COMPOUND",
    "ET_HYDRA_TARGET",
    "ET_INANIMATE_OBJECT",
    "ET_ARTILLERY",
    "ET_STOPWATCH",
    "ET_RADAR_PULSE",
    "ET_ACT_FIRE_ONE_ARROW",
    "ET_ACT_JOIN_SQUAD",
    "ET_ACT_LEAVE_SQUAD",
    "ET_SQUAD_JOIN_SQUAD",
    "ET_SQUAD_MANAGER",
    "ET_SQUAD_FORMATION",
    "ET_SQUAD_ACT_ATTACK",
    "ET_SQUAD_ACT_ATTACK_INANIMATE",
    "ET_SQUAD_ACT_PATROL",
    "ET_SQUAD_ACT_PATHFIND_TO_POINT",
    "ET_SQUAD_ACT_GUARD",
    "ET_SQUAD_ACT_KILLZONE",
    "ET_SQUAD_ACT_IDLE",
    "ET_SQUAD_ACT_ANIMATE",
    "ET_SQUAD_ACT_CHANGE_ALLIANCE",
    "ET_SQUAD_ACT_TOGGLE_INVINCIBILITY",
    "ET_SQUAD_ACT_TOGGLE_VIP",
    "ET_SQUAD_ACT_MURDER",
    "ET_SQUAD_ACT_CELEBRATE",
    "ET_DROP_PICKUP",
    "ET_CHECKPOINT",
    "ET_LIGHTSOURCE",
    "ET_IGNITE_AREA",
    "ET_FLAMMABLE_AREA",
    "ET_CHEST",
    "ET_BALLISTA3",
    "ET_AUTO_PICKUP_DROP_MARKER",
    "ET_VOICEOVER",
    "ET_SHRINE",
    "ET_WORLDSPAWN_ANIM",
    "ET_KICKABLE",
    "ET_DOOR",
    "ET_BREAKPOINT",
    "ET_ACT_HURT",
    "ET_ARES_FIREBALL",
    "ET_GENERIC_CHAT_MANAGER",
    "Starting entity system\n",
    "Stopping entity system\n",
};
/* 80066ff4 writes head at +0x3ec8. 800670c0 advances tail at +0x3ecc and sets in_character_think around 8005c81c. */
struct EntityManager {
    char p0[0x40];
    f32 clock;
    int frames;
    u32 type[MAX_WAITING_TRIGGERS];
    u32 data[MAX_WAITING_TRIGGERS];
    u32 head, tail;
    u8 deferring;
    u8 in_character_think;
};
extern char D_803d837c[];
extern "C" {
void EntityManager_log(EntityManager *, const char *);    /* empty in this build */
void SceneLightingState_Reset(void *);
}
extern "C" void EntityManager_reset(EntityManager *m) {
    EntityManager_log(m, "Resetting entity system\n");
    m->head = 0;
    m->tail = 0;
    m->deferring = 0;
    m->in_character_think = 0;
    m->clock = 0.0f;
    m->frames = 0;
    SceneLightingState_Reset(D_803d837c);
}

/* the texts at the end of the pool of this unit; no function of the program reads them */
static const char *unreadText[2] = {
    "globals", "fe_load",
};

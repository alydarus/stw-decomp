/* 8014c9a0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_ACT_HYDRA_HEAD_start_destruction */
//CPP
/* character field names from include/include/character_generated.h (hp: health +0x310 plus 0xa, ai_character.h) */
#include "match/ctx.h"
#include "include/game_enums.h"
#include "include/shared/character.h"


typedef unsigned char u8;
typedef unsigned short u16;
/* only the virtual functions of an entity; its members are in the shared header */
struct EntityCalls {
    virtual void d0(); virtual void d1(); virtual void d2(); virtual void d3(); virtual void d4(); virtual void d5(); virtual void d6(); virtual void d7(); virtual void d8(); virtual void d9(); virtual void d10(); virtual void d11(); virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15(); virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19(); virtual void d20(); virtual void d21(); virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25(); virtual void d26(); virtual void d27(); virtual void d28(); virtual void d29(); virtual void d30(); virtual void d31(); virtual void d32(); virtual void d33(); virtual void d34(); virtual void d35(); virtual void d36(); virtual void d37(); virtual void d38(); virtual void d39(); virtual void d40(); virtual void d41(); virtual void d42(); virtual void d43(); virtual void d44(); virtual void d45(); virtual void d46(); virtual void d47(); virtual void d48(); virtual void d49(); virtual void d50(); virtual void d51(); virtual u8 v52();
};
struct Skeleton { char p[4]; int bone_count; char p8[0x624 - 8]; u8 bone_map[7]; };
struct O { char p[0x20]; Character *host; char p24[0x58 - 0x24]; int state; char p5c[0x7c - 0x5c]; float step_time; char p80[0x88 - 0x80]; u8 level; };
struct D { char p[0x40]; };
extern "C" D D_8035b330;
extern "C" char D_803af484[];
extern "C" void Ent_ACT_HYDRA_HEAD_set_state(O *, int);
extern "C" void SoundEvents_PlayAt(char *, int, char *);
extern "C" Entity *EntityManager_find_by_name(D *, const char *, int);
extern "C" void EntityManager_trigger(D *, int, O *);
extern "C" void Ent_ACT_HYDRA_HEAD_start_destruction(O *o);
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802fbc98
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* text of the functions that come before this one in the file, in pool order from 0x802fbe0a */
static const char *earlierText[25] = {
    "HHM_STARTING",
    "HHM_DEAD",
    "HHM_NORMAL",
    "HHM_HYDRA_HIT_BY_POWER",
    "Hit",
    "ALL_HYDRA_HIDE_WHILE_PLAYERS_POPS_ONE_HEAD",
    "HHM_MOTHER_AWAITING_EMERGING",
    "HHM_MOTHER_AWAITING_EMERGING_PART_2",
    "HHM_MOTHER_AWAITING_EMERGING_DAUGHTERS_HIDING",
    "HHM_MOTHER_EMERGING",
    "HHM_BREATH_ATTACK_STARTING",
    "HHM_BREATH_ATTACK_WAITING",
    "HHM_BREATH_ATTACK_WAITING_PART2",
    "HHM_BREATH_ATTACKING",
    "HHM_MOTHER_ATTACK_STARTUP",
    "HHM_MOTHER_ATTACK_WAITING",
    "HHM_MOTHER_ATTACKING",
    "NUM_HHM_STATUSES",
    "\?\?\?\?\??",
    "_MM_HYDRA_MOTHERHEAD_APPEARS",
    "_MM_HYDRA_FIXCAM-FAR",
    "_MM_HYDRA_FIXCAM-MED",
    "_MM_HYDRA_RAILCAM_NOFADE",
    "_MM_HYDRA_RAILCAM-MED",
    "GC_HW2_Release_Prefix.h",
};
static inline u8 get(Skeleton *q) {
    u8 v;
    if (!q) return 0;
    v = q->bone_map[6];
    if (v >= q->bone_count) v = q->bone_map[0];
    return v;
}
static inline u8 isk(Character *a) {
    u8 r = 0;
    if (a->char_type == CT_HYDRA_MOTHERHEAD || a->char_type == CT_HYDRA_MOTHERHEAD_HEADLESS_NECK) r = 1;
    return r;
}
void Ent_ACT_HYDRA_HEAD_start_destruction(O *o) {
    u8 ok;
    Entity *r1;    /* a checkpoint and a cutscene, not characters */
    Entity *r2;
    if (o->state == 0x13) return;
    Ent_ACT_HYDRA_HEAD_set_state(o, 0x13);
    o->step_time = 0.0f;
    o->level = get(o->host->anim.skeleton);
    if (!isk(o->host)) return;
    SoundEvents_PlayAt(D_803af484, 0x79, (char *)&o->host->pos);
    r1 = EntityManager_find_by_name(&D_8035b330, "_CHECKPOINT_L07C", 1);
    if (r1 && !((EntityCalls *)r1)->v52()) EntityManager_trigger(&D_8035b330, r1->uid, o);
    r2 = EntityManager_find_by_name(&D_8035b330, "_MM_Cutscene_L07C", 1);
    if (r2 && !((EntityCalls *)r1)->v52()) EntityManager_trigger(&D_8035b330, r2->uid, o);
}

/* the texts at the end of the pool of this unit; no function of the program reads them */
static const char *unreadText[43] = {
    "HHA_NO_MODE_SET", "HHA_RECALC", "HHA_IDLE", "HHA_TAKE_DAMAGE", "HHA_STATIC", "HHA_FRAZZLE", "HHA_WRITHE",
    "HHA_HIDE_WAITING", "HHA_HIDE", "HHA_DUCK", "HHA_TAKE_A_HIT_NEXT_FRAME", "HHA_EMERGING", "HHA_EMERGE_FORCED",
    "HHA_EMERGE_REQUESTED", "HHA_ATTACK", "HMA_BREATH_ATTACK", "HHA_EMERGING_HEADLESS", "HHA_REGROWING_HEAD",
    "HHA_REGROWN", "HHA_EXPLODING", "HHA_DEAD", "NUM_HEAD_ACTIONS", "????", ".toggle", ".reset", ".minus", ".pf_on",
    ".pf_off", ".pf_ab", ".pf_ba", ".ladder_on", ".ladder_off", ".ladder_up", ".ladder_down", ".limit_up",
    ".limit_down", ".limiter_limit_up", ".limiter_limit_down", ".remove", ".unreachable_on", ".unreachable_off",
    ".open", ".close",
};

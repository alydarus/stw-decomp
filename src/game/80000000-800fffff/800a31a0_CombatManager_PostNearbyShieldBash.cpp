/* CombatManager_PostNearbyShieldBash @ 800a31a0  EXACT GC/2.7 - gama20000 (AI-assisted: Claude Opus 5.5, rewriting an earlier Gemini 4 Neon draft)
 * Structural twin 800a2d3c (the same post with value 5, 146 words); related posts 8002a10c 8002a328 800a2f84 801dfcc8:
 * the diagnostic address and the value stored in the new slot's second word differ (here 3).
 * Posts message type 8 on the combat manager's 10-slot ring
 * (Character::combat_mgr, +0x548): the callers walk characters and pass character->combat_mgr and a Character.
 * Ring code: RING_REL / RING_POSTR from include/match/FP/n17t/ring17.h, with the slot's first two words
 * typed for this ring (the header's own float/int pair is the 80142994 ring); offsets as w6_types.h CombatManager.
 * The navigator (CombatManager +0x104, w6_types.h; T_80125414 as in 801283a0) target test x2c_x98 is inline at multiple
 * sites (80127750, 80128470, 8012895c, 801d86c0, 801283a0, ...). Its handle path
 * calls vtable offset 0xb0 (slot 42, VO::s42 from the shared include/match/N1/vt.h) on the entity returned by
 * fn_8006a218: the default body 80012ac8 returns 0, Character's override 80049d40 returns this.
 * The Xbox build makes the same call at +0xa8 (after FUN_00133390, the counterpart of 8006a218) and reads the result's u16 at +6
 * (Character::uid). Here the result is only tested against 0. */
//CPP
#include "match/ctx.h"
#include "match/N1/critical/ctx_crit.h"
#include "match/N1/vt.h"
#define RING17_STRUCTS
#include "match/FP/n17t/ring17.h"

/* Ring slot (0x14 bytes) as this ring uses it: the posting character and a value at +0, +4. */

struct EntityManager;

struct Nav_3c {
    u8 : 4;
    u8 b4 : 1; /* only bit 0x08 is read here */
    u8 : 3;
};

/* Navigator (CombatManager +0x104, built by TargetModule_ctor, 0xd0 bytes): +0x2c target, +0x3c bit 0x08 = target held
 * by handle, +0x98 that handle (80125ba4 compares it with a character's uid). */
struct TargetModule {
    u8 pad0[0x2c];
    Character *x2c;
    u8 pad30[0x3c - 0x30];
    Nav_3c x3c;
    u8 pad3d[0x98 - 0x3d];
    u32 x98;
    u8 pad9c[0xd0 - 0x9c];
    inline void *x2c_x98();
};


extern EntityManager D_8035b330;
/* texts of the shared header; they open the strings of this unit at 0x802f54d8 */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* texts of the functions before this one */
static const char *earlierText[10] = {
    "<", ">", "=", "<=", ">=", "!=", "+", "-", "*", "/",
};
extern "C" VO *EntityManager_get_entity_mapped(EntityManager *, u32);
extern "C" void CombatManager_SetTarget(CombatManager *, int, int, int);
extern "C" int Debug_Printf(const char *, ...);
extern "C" void fn_8007bb7c(void);

/* The release half of RING_REL, as an inline function: with the slot pointer declared inside the loop
 * (as RING_REL does) the slot and ring pointers swap r4/r5 here; RING_POSTR below keeps the macro. */
static inline void ring_rel(CombatManager *m, int type) {
    MsgSlot *t;
    MsgRing *r = &m->ring;
    int k;
    for (k = 0; k < 10; k++) {
        t = &r->slot[k];
        if (t->is_free == 0 && t->type == type) {
            t->is_free = 1;
            t->type = 1;
            t->flag = 0;
            r->live -= 1;
            break;
        }
    }
}

inline void *TargetModule::x2c_x98() {
    if (x3c.b4) {
        if (x98 != 0) {
            return EntityManager_get_entity_mapped(&D_8035b330, x98)->s42();
        }
        return 0;
    }
    return x2c;
}

extern "C" void CombatManager_PostNearbyShieldBash(CombatManager *m, Character *c) {
    MsgRing *r_;
    MsgSlot *s;
    s8 i_;
    s8 st_;
    int k_;
    if (m->active == 0) {
        ring_rel(m, 8);
    }
    if (m->navigator->x2c_x98() == 0 && c != 0) {
        CombatManager_SetTarget(m, c->uid, 1, 0);
    }
    r_ = &m->ring;
    RING_POSTR(8, "+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++Failed to find a message??????\n", s)
    s->arg.sender = c;
    s->arg2.kind = 3;
    s->flag = 1;
}

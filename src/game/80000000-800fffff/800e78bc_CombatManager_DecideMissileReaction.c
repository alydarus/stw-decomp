/* 800e78bc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CombatManager_DecideMissileReaction */
#include "match/ctx.h"
#include "match/B/ringm.h"
#include "include/shared/combat_manager.h"
typedef struct CombatModule { char p0[0x1c]; int module_index; int alt_id; } CombatModule;
/* texts of the shared header; they open the strings of this unit at 0x802f9958 */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* texts of the functions before this one */
static const char *earlierText[33] = {
    "Fatal Error - out of character memory pool data: this character type needs at least %d\n", "UNKNOWN", "ITPM_BD",
    "ITPM_B", "ITPM_BR", "ITPM", "SAPPER", "ARCHI", "ITPM_R", "BERSERKER", "BEOWULF", "GIGANTES", "ASSASSIN",
    "ZOMBIE", "CYCLOPS", "PRIESTESS", "POWER", "CRASSUS", "INFERNUS", "NONE", "SEJANUS", "ARES",
    "Size of combat module: %s = %d\n",
    "Information: biggest combat module set is: %d bytes (this is not an assert)\n",
    "!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!\n",
    "ERROR: memory that will be requested of the mem pool is bigger than the pool\n",
    "ERROR: - tell ANDY the memory pool should be THIS big: %d in PROFILE mode\n",
    "Aborting now - even in no-debug!\n", "combat_manager.cpp", "Combat mem pool isn't big enough.",
    "This means that if this is the last message printed on your screen before a\ncrash, then this is NOT why the game broke, as this isn't an assert\n",
    "So, just to clarify: this message means that your game has SUCCESSFULLY\ndecided that the amount of memory available for the 'character memory pool'\n",
    "is enough, and so has NOT ASSERTED.  I'm glad that's cleared up\n\n",
};
extern u8 DodgeModule_decide_missile_dodge(CombatModule *, void *);
extern u8 BlockModule_decide_missile_block(CombatModule *, void *);
static inline CombatModule *chk(CombatModule *c, int k) {
    if (c) {
        u8 b = 0;
        if (c->module_index == k || c->alt_id == k) b = 1;
        if (b) return c;
    }
    return 0;
}
static inline void rel8(CombatManager *s) {
    struct Slot *t_;
    struct Ring *r = (struct Ring *)((char *)s + 8);
    int k;
    for (k = 0; k < 10; k++) { t_ = &r->slot[k];
        if (t_->isfree == 0 && t_->type == 8) { t_->isfree = 1; t_->type = 1; t_->flag = 0; r->live -= 1; break; } }
}
u8 CombatManager_DecideMissileReaction(CombatManager *o, void *a, u8 c) {
    int k;
    if (!chk(o->modules[3], 3) && !chk(o->modules[4], 4)) return 0;
    if (o->flags128.b5) return 0;
    k = 0xb;
    if (!c) {
        if (chk(o->modules[4], 4)) {
            if (DodgeModule_decide_missile_dodge(chk(o->modules[4], 4), a)) k = 6;
        }
        if (k == 0xb) {
            if (BlockModule_decide_missile_block(chk(o->modules[3], 3), a)) k = 5;
        }
    }
    if (k == 0xb) return 0;
    if (!o->active) rel8(o);
    {
        struct Ring *r_;
        struct Slot *s;
        s8 i_;
        s8 st_;
        s32 k_;
        char *m = (char *)o;
        r_ = (struct Ring *)(m + 8);
        RING_POST(m, 8, "+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++Failed to find a message??????\n", s)
        *(void **)s = a;
        s->sender = k;
        s->flag = 1;
    }
    return 1;
}

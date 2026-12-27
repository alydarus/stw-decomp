/* 800e6fec EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func CombatManager_OnAttackedBy */
#include "match/ctx.h"
/* smNR13u_800e6fec with the three posts as the ringm.h RING_POST macro */
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned int u32;
typedef int s32;
typedef float f32;
#include "match/B/ringm.h"
#include "include/shared/character.h"
typedef struct TargetModule { char p0[0x2c]; Character *target; } TargetModule;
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
extern u32 D_8038ca98[];
u8 TargetModule_can_attack(TargetModule *, Character *, int, int, float);
#define DECL(S) struct Ring *r_; struct Slot *S; s8 i_; s8 st_; s32 k_;
void CombatManager_OnAttackedBy(CombatManager *o, Character *p) {
    char *m = (char *)o;
    if (!o->active) return;
    if (p->state30c.b3) {
        DECL(s)
        r_ = (struct Ring *)(m + 8);
        RING_POST(m, 4, "+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++Failed to find a message??????\n", s)
        *(Character **)s = p;
        s->sender = 4;
        s->flag = 1;
        return;
    }
    if (!((1 << p->alliance_group) & D_8038ca98[(unsigned char)o->owner->alliance_group])) {
        o->friendly_attacks++;
    } else if (p == o->navigator->target || TargetModule_can_attack(o->navigator, p, 0, 1, -1.0f)) {
        DECL(s2)
        r_ = (struct Ring *)(m + 8);
        RING_POST(m, 4, "+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++Failed to find a message??????\n", s2)
        *(Character **)s2 = p;
        s2->sender = 2;
        s2->flag = 1;
    }
    if (o->script_override) {
        DECL(s3)
        r_ = (struct Ring *)(m + 8);
        RING_POST(m, 0x20000, "+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++Failed to find a message??????\n", s3)
        s3->flag = 1;
        o->script_override = 0;
    }
}

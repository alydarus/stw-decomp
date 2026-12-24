/* 800a040c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Tactics_NotifyRoll; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Full ring: if 8007bb7c returns, GC 800a0560..6c retains the store through a null slot. */
/* GC 800a13dc/800a2774 give the eight groups, leader and next link. w6_types.h gives combat_mgr, ring, navigator, steering and the two retaliate fields. The ring starts at +8 (ringm.h). */
#include "match/ctx.h"
#include "match/B/ringm.h"
#include "include/shared/character.h"
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802f54d8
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


extern void TargetModule_set_goal_pos(void *, void *);
extern void SteeringHelper_turn_to_rolling_enemy(void *, void *);
void Tactics_NotifyRoll(struct Health *health, void *b) {
    int j;
    struct Character *f;
    for (j = 0; j < 8; j++) {
        for (f = health->groups[j].leader; f != 0; f = f->health.group_next) {
            struct CombatManager *m = f->combat_mgr;
            struct Ring *r_;
            struct Slot *s;
            s8 i_;
            s8 st_;
            s32 k_;
            TargetModule_set_goal_pos(m->navigator, b);
            SteeringHelper_turn_to_rolling_enemy(m->steering, b);
            r_ = &(*(struct Ring *)&m->ring);
            RING_POST((char *)m, 0x40000, "+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++Failed to find a message??????\n", s)
            *(u8 *)s = 0;
            *((u8 *)s + 4) = 1;
            s->flag = 1;
        }
    }
}

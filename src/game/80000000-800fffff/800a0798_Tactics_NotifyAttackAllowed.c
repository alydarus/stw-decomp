/* 800a0798 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Tactics_NotifyAttackAllowed; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* Full ring: if 8007bb7c returns, GC 800a0910..14 retains the store through a null slot. */
/* GC 800a13dc/800a2774 give the eight groups, leader and next link. w6_types.h gives combat_mgr, ring, navigator, steering and the two retaliate fields. The ring starts at +8 (ringm.h). */
#include "match/ctx.h"
#include "match/B/ringm.h"
#include "include/shared/character.h"
#define RING_POSTP(MGR, TYPE, MSG, SLOT) \
    if (r_->pending & (TYPE)) { \
        for (k_ = 0; k_ < 10; k_++) { struct Slot *t_ = &r_->slot[k_]; \
            if (t_->isfree == 0 && t_->type == (TYPE)) { t_->isfree = 1; t_->type = 1; t_->flag = 0; r_->live -= 1; break; } } } \
    r_->pending |= (TYPE); i_ = r_->write; st_ = i_; \
    do { (SLOT) = &r_->slot[i_]; \
        if ((SLOT)->isfree != 0) { (SLOT)->isfree = 0; (SLOT)->flag = 0; (SLOT)->listeners = 0; (SLOT)->type = (TYPE); r_->live += 1; r_->write = i_ + 1; if (r_->write == 10) r_->write = 0; goto done_##SLOT; } \
        i_ += 1; if (i_ == 10) i_ = 0; } while (i_ != st_); \
    Debug_Printf(MSG); Debug_FlushPrint_stub(); (SLOT) = NULL; \
    done_##SLOT:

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


void Tactics_NotifyAttackAllowed(struct Health *health, u8 a, u8 b) {
    int j;
    struct Character *f;
    {
        float k = 0.1f * (float)health->retaliate_level;
        health->attack_timer = 0.1f + k;
    }
    for (j = 0; j < 8; j++) {
        for (f = health->groups[j].leader; f != 0; f = f->health.group_next) {
            struct CombatManager *m = f->combat_mgr;
            struct Ring *r_;
            struct Slot *s;
            s8 i_;
            s8 st_;
            s32 k_;
            if (m->active == 0) continue;
            r_ = &(*(struct Ring *)&m->ring);
            RING_POSTP(m, 0x40000, "+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++Failed to find a message??????\n", s)
            *(u8 *)s = a;
            *((u8 *)s + 4) = b;
            s->flag = 1;
        }
    }
}

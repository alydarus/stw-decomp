/* ring_post_state_check @ 801450b4  EXACT GC/2.7 -O4,s (hand) - worker B; polished by alydarus (AI-generated: Claude Opus 5.6) */
#include "match/ctx.h"
#include "match/B/ringm.h"
#include "match/melee_module.h"
#include "include/game_enums.h"
extern char D_802FBAC8[];
/* skeleton word +0x138 (character_generated.h: skeleton at +0x188, 0x67c bytes) */
typedef struct Skeleton138 { u8 x0[0x138]; u32 x138; } Skeleton138;
s32 fn_80142738(MeleeModule *, s32);
s32 fn_80143e74(MeleeModule *, s32);
s32 fn_801450b4(MeleeModule *p) {
    CombatManager *c; struct Ring *r_; struct Slot *s; s8 i_; s8 st_; s32 k_;
    Character *o = p->base.target;
    if (o->flags234.b1) {
        if (o->char_type == CT_ROMAN_ZOMBIE_WARRIOR && ((Skeleton138 *)p->base.host->anim.skeleton)->x138 != 0) {
            c = p->base.manager;
            r_ = (struct Ring *)((char *)c + 8);
            RING_POST((char *)c, 0x40, D_802FBAC8 + 0x172, s)
            s->arg = 1.8f;
            s->flag = 1;
            if (p->base.host->health.dist_sq < 4.0f) fn_80142738(p, 0x11);
        } else if (p->replan_timer <= 0.0f) {
            fn_80143e74(p, 0);
        }
    } else {
        if (!((MeleeRing *)p->base.navigator)->x74.b4) {
            if (p->replan_timer <= 0.0f) fn_80143e74(p, 0);
        } else {
            fn_80142738(p, 7);
            return 1;
        }
    }
    return 0;
}

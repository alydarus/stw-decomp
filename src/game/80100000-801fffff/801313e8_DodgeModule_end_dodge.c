/* DodgeModule_end_dodge @ 801313e8  EXACT GC/2.7 -O4,s (hand) - worker B; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* a combat module: +0x28 control (the combat manager, message ring at +8, class id of its character at +0x100 per
 * the AI modules spec), +0x2c host (state30c of character_generated.h) */
#include "match/ctx.h"
#include "match/B/ringm.h"
#include "include/shared/character.h"
#include "include/shared/pixel_format_names.h"
typedef struct Mgr { char p0[8]; struct Ring ring; char pe0[0x100 - 0xe0]; s32 class_id; } Mgr;
typedef struct Module {
    char p0[0x28]; Mgr *manager; Character *host; char p30[0x38 - 0x30]; s16 priority; char p3a[0x48 - 0x3a]; f32 cooldown;
    u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1; u8 saved_hit_count; u8 state;
} Module;
void DodgeModule_end_dodge(Module *p, u8 flag) {
    Mgr *c; struct Ring *r_; struct Slot *s; s8 i_; s8 st_; s32 k_;
    p->a0 = 0;
    p->a2 = 0;
    if (flag) {
        c = p->manager;
        r_ = &c->ring;
        RING_POST_R(0x100, "+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++Failed to find a message??????\n", s)
        *(s32 *)s = 0;
        s->sender = p->manager->class_id;
        s->flag = 1;
    }
    if (p->cooldown > 0.0f) {
        p->priority = 0;
        p->state = 3;
    } else if (!p->a0) {
        p->priority = 0;
        p->state = 0;
    } else if (p->host->state30c.b2) {
        p->priority = 0x1f;
        p->state = 2;
    } else {
        p->priority = 0;
        p->state = 1;
    }
}

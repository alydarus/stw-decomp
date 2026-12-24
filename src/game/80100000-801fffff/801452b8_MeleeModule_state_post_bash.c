/* 801452b8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MeleeModule_state_post_bash */
/* combat module base fields as in include/match/combat_module.h: +0x28 the combat manager, +0x2c host character */
/* from Ghidra + RING_POST macro ([FP-CODDOG2] rule 1) */
#include "match/ctx.h"
#include "include/shared/character.h"
#include "match/B/ringm.h"
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802fbac8
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
typedef struct T { char p0[0x3c]; Bits8 order_flags; } T;    /* match/target_module.h */
typedef struct O { char p0[0x28]; CombatManager *manager; Character *host; T *navigator; char p34[0x3c - 0x34]; Character *target; char p40[4]; int state; char p48[0x50 - 0x48]; float replan_timer; char p54[0x64 - 0x54]; Bits8 flags64; Bits8 flags65; char p66[2]; int return_state; } O;
extern void MeleeModule_set_state(O *, int);
void MeleeModule_state_post_bash(O *o) {
    if (o->replan_timer <= 0.0f) {
        o->replan_timer = 0.0f;
        o->return_state = 3;
        if (!o->target || o->flags64.b7) {
            MeleeModule_set_state(o, 1);
        } else {
            if (o->flags65.b0) {
                switch (o->manager->script_override) {
                case 2:
                    MeleeModule_set_state(o, 2);
                    goto end;
                case 1:
                    MeleeModule_set_state(o, 7);
                    goto end;
                }
                o->flags65.b0 = 0;
            }
            if (o->manager->melee_flag != 1) {
                if (o->state != 1) MeleeModule_set_state(o, 0);
            } else {
                if (o->navigator->order_flags.b0) {
                    MeleeModule_set_state(o, 9);
                } else {
                    if (o->host->state30c.b0) {
                        u8 ok = 1;
                        Bits8 *b = &o->manager->owner->activity.data.flags.byte.hi;
                        if (!b->b2 && !b->b1) ok = 0;
                        if (!ok) {
                            MeleeModule_set_state(o, 10);
                            goto end;
                        }
                    }
                    if (o->return_state != 3) MeleeModule_set_state(o, o->return_state);
                    else MeleeModule_set_state(o, 3);
                }
            }
        }
    }
end:
    {
        char *m = (char *)o->manager;
        struct Ring *r_;
        struct Slot *s;
        s8 i_;
        s8 st_;
        s32 k_;
        r_ = (struct Ring *)(m + 8);
        RING_POST(m, 0x4000, "+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++Failed to find a message??????\n", s)
        *(Character **)s = o->target;
        s->sender = 2;
        s->flag = 1;
        o->replan_timer = 1.0f;
        MeleeModule_set_state(o, 0xd);
    }
}

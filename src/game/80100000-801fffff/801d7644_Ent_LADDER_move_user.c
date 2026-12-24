/* Ent_LADDER_move_user @ 801d7644  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   AI-generated. Clean rewrite of the catalogued source (raw struct, single-letter fields). Dismount check:
   if the rider is mounted (bit 0x40 of +0x56c) and not in animation 0x3b it resets the controller at +0x450
   (unless bit 0x20 of +0x56d is set) and succeeds; otherwise Ent_LADDER_may_move_user must allow it and Ent_LADDER_check_arrival or
   Character_set_ladder_velocity decide. On success the mount fields are cleared, bit 0x20 of +0x4c6 is set, the stable's bit
   0x80 at +0xb4 is cleared for team 0 and LadderUserArray_Remove(s->list, r) is called. The two bit pairs written with a
   bit read back from the byte just stored (rlwinm at 801d77bc and 801d77d8) are chained assignments.
   ORIGINAL READS UNSET VALUES: the call at 801d7754 supplies no float; 801d7bd0 stores incoming f2 as rider+0x30. */
#include "include/dismount_801d7644.h"

extern char D_8038f4f4[];
void PathSlots_Release(void *q, void *ctl);
void SetActive__4PathFb(void *ctl, int on);
u8 Ent_LADDER_may_move_user(Stable *s, Rider *r);
u8 Character_set_ladder_velocity(Stable *s, Rider *r);

u8 Ent_LADDER_move_user(Stable *s, Rider *r)
{
    u8 done = 0;
    if (r->mount.b40 && r->move.anim != 0x3b) {
        if (!r->mount2.b20) {
            PathSlots_Release(D_8038f4f4, &r->ctl);
            r->path_has_goal = 0;
            r->path_last_point = 0;
            SetActive__4PathFb(&r->ctl, 0);
            r->ctl.f76.b10 = 0;
            r->ctl.f76.b02 = 0;
            r->ctl.f76.b04 = 1;
            r->ctl.f77.b80 = 0;
            r->ctl.f76.b01 = 1;
            r->ctl.f77.b40 = 0;
            r->ctl.x90 = 0;
        }
        done = 1;
    } else {
        if (!Ent_LADDER_may_move_user(s, r)) return 0;
        if (!r->mount.b40) {
            Ent_LADDER_check_arrival(s, r);
        } else if (r->move.anim == 0x3b) {
            done = Character_set_ladder_velocity(s, r);
        }
    }
    if (done) {
        clear_mount(s, r);
        return 1;
    }
    return 0;
}

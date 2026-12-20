/* ring_cancel_post_2000_b @ 8013f0a4  EXACT GC/2.7 -O4,s (hand) - worker B */
#include "match/ctx.h"
#include "match/B/ringm.h"
extern char D_802FB8F8[];
struct B48 { char pad[0x48]; u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1; };
void fn_8013f0a4(char *p) {
    char *c; struct Ring *r_; struct Slot *s; s8 i_; s8 st_; s32 k_;
    if (((struct B48 *)p)->a6) {
        k_ = 0;
        ((struct B48 *)p)->a6 = k_;
        if (!((struct B48 *)p)->a7) {
            c = *(char **)(p + 0x28);
            if (*(s32 *)(c + 0x11C) != 0) {
                *(s32 *)(c + 0x11C) = k_;
                *(f32 *)(c + 0x124) = 0.0f;
                r_ = (struct Ring *)(c + 8);
                for (k_ = 0; k_ < 10; k_++) { struct Slot *t_ = &r_->slot[k_];
                    if (t_->isfree == 0 && t_->type == 0x2000) { t_->isfree = 1; t_->type = 1; t_->flag = 0; r_->live -= 1; break; } }
                r_ = (struct Ring *)(c + 8);
                RING_POST(((char *)r_ - 8), 0x2000, D_802FB8F8 + 0x172, s)
                *(u8 *)s = 0;
                s->flag = 1;
            }
        }
    }
}

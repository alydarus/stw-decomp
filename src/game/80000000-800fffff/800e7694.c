/* 800e7694 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800e7694 */
#include "match/ctx.h"
#include "match/ctx.h"
#include "match/B/ringm.h"
extern char D_802F9958[];
void fn_80136654(void *);
void fn_800e786c(char *, int, int, int);
void fn_800e7694(char *c, int unused, u8 on) {
    struct Ring *r_; struct Slot *s; s8 i_; s8 st_; s32 k_;
    if (on) {
        fn_80136654(*(void **)(c + 0x108));
        fn_800e786c(c, 0, 0, 1);
    } else {
        if (*(s32 *)(c + 0x11C) != 0) {
            k_ = 0;
            *(s32 *)(c + 0x11C) = k_;
            *(f32 *)(c + 0x124) = 0.0f;
            r_ = (struct Ring *)(c + 8);
            for (k_ = 0; k_ < 10; k_++) { struct Slot *t_ = &r_->slot[k_];
                if (t_->isfree == 0 && t_->type == 0x2000) { t_->isfree = 1; t_->type = 1; t_->flag = 0; r_->live -= 1; break; } }
            r_ = (struct Ring *)(c + 8);
            RING_POST(((char *)r_ - 8), 0x2000, D_802F9958 + 0x586, s)
            *(u8 *)s = 1;
            s->flag = 1;
        }
    }
}

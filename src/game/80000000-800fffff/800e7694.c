/* 800e7694 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800e7694; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* CombatManager fields follow w6_types.h. GC 800e76b0..76f0 reads steering and clears melee_flag and time_in_flag. Original null store on full ring at 800e7848..800e7854. */
#include "match/ctx.h"
#include "match/B/ringm.h"

typedef struct {
    char p0[8];
    struct Ring ring;
    char pe0[0x108 - 0xe0];
    void *steering;
    char p10c[0x11c - 0x10c];
    s32 melee_flag;
    char p120[4];
    f32 time_in_flag;
} CombatManager;

extern char D_802F9958[];
void Stop__10MoveModuleFv(void *);
void CombatManager_SetTarget(CombatManager *, u32, u8, u8);

void fn_800e7694(CombatManager *manager, int unused, u8 on)
{
    struct Ring *r_;
    struct Slot *s;
    s8 i_, st_;
    s32 k_;

    if (on) {
        Stop__10MoveModuleFv(manager->steering);
        CombatManager_SetTarget(manager, 0, 0, 1);
    } else if (manager->melee_flag != 0) {
        manager->melee_flag = 0;
        manager->time_in_flag = 0.0f;
        r_ = &manager->ring;
        for (k_ = 0; k_ < 10; k_++) {
            struct Slot *slot = &r_->slot[k_];
            if (!slot->isfree && slot->type == 0x2000) {
                slot->isfree = 1;
                slot->type = 1;
                slot->flag = 0;
                r_->live--;
                break;
            }
        }
        r_ = &manager->ring;
        RING_POST((char *)manager, 0x2000, D_802F9958 + 0x586, s)
        *(u8 *)s = 1;
        s->flag = 1;
    }
}

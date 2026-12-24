/* 8017ae44 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PickupManager_ForgetOwner */
#include "match/ctx.h"
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned int u32;
typedef struct { char p[0x14]; u8 parts; char q[0x54 - 0x15]; void *taker; char r[0x120 - 0x58]; int effect[3]; char s[0x13c - 0x12c]; } F;
typedef struct { char p[0x28]; F *dynamic; u32 dynamic_count; } O;
extern void *sda_m6a54;
extern u8 PickupManager_IsSlotFree(O *, u32);
extern void SpriteEffectsManager_RemoveEffect(void *, int *);
extern void Entity_set_enabled(F *, int);
/* [FD2g] the bit mask lives in a function-level local (mm, declared after e) reached through a pointer parameter, and the j loop is its own inline: colour order j, k, e, mask (DOL r25, r24, r23, r22) */
static inline void clr(F *e, u32 k, int *pm) {
    for (; k < 3; k++) {
        *pm = 1 << k;
        if (e->parts & *pm) {
            SpriteEffectsManager_RemoveEffect(sda_m6a54, (int *)((char *)e->effect + k * 4));
            e->parts &= ~*pm;
        }
    }
}
static inline void chk(F *e, int *pm) {
    u32 j;
                for (j = 0; j < 3; j++) {
                    if (e->parts & (1 << j)) {
                        clr(e, 0, pm);
                        if (e->parts == 0) Entity_set_enabled(e, 0);
                    }
                }
}
void PickupManager_ForgetOwner(O *o, void *v) {
    F *e;
    int mm;
    u32 i;
    for (i = 0; i < o->dynamic_count; i++) {
        if (!PickupManager_IsSlotFree(o, i)) {
            e = &o->dynamic[i];
            if (e->taker == v) {
                chk(e, &mm);
            }
        }
    }
}

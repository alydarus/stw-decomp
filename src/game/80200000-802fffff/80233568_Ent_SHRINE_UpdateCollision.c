/* 80233568 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_SHRINE_UpdateCollision; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 8033bf90 names entity_classes_shrine.cpp. 80232d0c initializes
   +0x54 from the duration at +0x56. 802332a4 decrements this timer
   and collects when it reaches zero.
   800dc820 and 800dc870 iterate count groups from first. 802336ac
   selects the same two ranges according to whether the timer has expired. */
#include "match/ctx.h"

typedef struct {
    int first;
    u32 count;
} GroupRange;

typedef struct {
    char pad0[0x38];
    GroupRange timerRunning;
    GroupRange timerExpired;
    char pad48[0x54 - 0x48];
    u16 timer;
} Shrine;

extern int sda_m70d8;
extern u8 Entity_is_parent_enabled(Shrine *);
extern void CollisionGroups_EnableRange(void *, int, u32);
extern void CollisionGroups_DisableRange(void *, int, u32);

void Ent_SHRINE_UpdateCollision(Shrine *shrine)
{
    if (Entity_is_parent_enabled(shrine)) {
        if (shrine->timer != 0) {
            CollisionGroups_EnableRange(&sda_m70d8, shrine->timerRunning.first, shrine->timerRunning.count);
            CollisionGroups_DisableRange(&sda_m70d8, shrine->timerExpired.first, shrine->timerExpired.count);
        } else {
            CollisionGroups_DisableRange(&sda_m70d8, shrine->timerRunning.first, shrine->timerRunning.count);
            CollisionGroups_EnableRange(&sda_m70d8, shrine->timerExpired.first, shrine->timerExpired.count);
        }
    } else {
        CollisionGroups_DisableRange(&sda_m70d8, shrine->timerRunning.first, shrine->timerRunning.count);
        CollisionGroups_DisableRange(&sda_m70d8, shrine->timerExpired.first, shrine->timerExpired.count);
    }
}

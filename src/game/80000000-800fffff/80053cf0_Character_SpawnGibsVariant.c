/* 80053cf0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_SpawnGibsVariant */
/* Field names: order_cur, order_next (character_generated.h). */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
extern char *sda13_m69c0;
extern int EffectsManager_StartStrongGibs(void *, void *);
extern int EffectsManager_StartStrongSkeletalGibs(void *, void *);
typedef struct Order { char p[0x54]; u8 b0 : 6, b1 : 1, b2 : 1; } Order;
int Character_SpawnGibsVariant(Character *o) {
    if (o->order_next) o->order_next->b1 = 1;
    if (o->flags233.b0 || !o->order_cur) return -1;
    if (o->kind_flags & 0x10) return EffectsManager_StartStrongSkeletalGibs(sda13_m69c0, o);
    return EffectsManager_StartStrongGibs(sda13_m69c0, o);
}

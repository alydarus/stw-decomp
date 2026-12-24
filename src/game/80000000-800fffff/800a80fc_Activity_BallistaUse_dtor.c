/* 800a80fc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Activity_BallistaUse_dtor; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 800a81cc..81dc passes Character +0x310 to 800a0ad8, which reads Health +0xc and changes flags42. */
/* character_generated.h gives position, char_type and Health. health_generated.h gives stats and mode. GC 800a7fa4 saves Health::mode at +0x14, restored here by 800a80fc. */
#include "match/ctx.h"
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"
typedef unsigned char u8;
struct OwnActivity { ActivityData base; int x10; int saved_mode; };
extern char D_8031bb44[];
extern void *sda_m7538;
extern void Character_ShowWeapon(struct Character *);
extern void Grid_DropPointToFloor(void *, V4 *);
extern void ClearFlag42__7TacticsFv(struct Health *);
extern void __dt__8ActivityFv(struct OwnActivity *, int);
struct OwnActivity *Activity_BallistaUse_dtor(struct OwnActivity *p) {
    if (p != 0) {
        V4 t;
        p->base.vtbl = D_8031bb44;
        p->base.owner->flags234.b0 = 0;
        p->base.owner->flags235.b6 = 1;
        p->base.owner->flags236.b2 = 1;
        p->base.owner->flags236.b6 = 0;
        p->base.owner->flags5d1.b2 = 0;
        if (p->base.owner->char_type == 0) Character_ShowWeapon(p->base.owner);
        t.x = p->base.owner->pos.x;
        t.y = p->base.owner->pos.y;
        t.z = p->base.owner->pos.z;
        t.w = p->base.owner->pos.w;
        Grid_DropPointToFloor(sda_m7538, &t);
        p->base.owner->health.mode = p->saved_mode;
        if (p->base.owner->health.stats->flags79.b4) ClearFlag42__7TacticsFv(&p->base.owner->health);
        __dt__8ActivityFv(p, 0);
    }
    return p;
}

/* 800a80fc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Activity_BallistaUse_dtor; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* GC 800a81cc..81dc passes Character +0x310 to 800a0ad8, which reads Health +0xc and changes flags42. */
/* character_generated.h gives position, char_type and Health. health_generated.h gives stats and mode. GC 800a7fa4 saves Health::mode at +0x14, restored here by 800a80fc. */
/* Class table 8031bb44: the class declares its destructor first, so the compiler writes the table with this source. */
#include "match/ctx.h"
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"
extern "C" {
extern void *sda_m7538;
extern void Character_ShowWeapon(struct Character *);
extern void Grid_DropPointToFloor(void *, V4 *);
extern void ClearFlag42__7TacticsFv(struct Health *);
}
struct Activity_BallistaUse : Activity {
    int x10;
    int saved_mode;
    virtual ~Activity_BallistaUse();
    virtual void Update();       /* 800a8204 */
    virtual void AnimEnded();    /* 800a8358 */
};
Activity_BallistaUse::~Activity_BallistaUse() {
    V4 t;
    owner->flags234.b0 = 0;
    owner->flags235.b6 = 1;
    owner->flags236.b2 = 1;
    owner->flags236.b6 = 0;
    owner->flags5d1.b2 = 0;
    if (owner->char_type == 0) Character_ShowWeapon(owner);
    t.x = owner->pos.x;
    t.y = owner->pos.y;
    t.z = owner->pos.z;
    t.w = owner->pos.w;
    Grid_DropPointToFloor(sda_m7538, &t);
    owner->health.mode = saved_mode;
    if (owner->health.stats->flags79.b4) ClearFlag42__7TacticsFv(&owner->health);
}

/* 8004a5fc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_IsBystanderNear; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Field names: include/include/character_generated.h. The six types are the CIVILIAN / PRISONER / CIV_ keywords of game_enums.h.
   800ab148 sets a group bit for relation 3 (hostile). See 800ab230 and the group test at 801c631c. */
#include "match/ctx.h"
#include "include/game_enums.h"
#include "include/shared/character.h"
typedef unsigned char u8;
extern unsigned D_8038ca98[];
extern Character *sda_m7708;
extern u8 Tactics_IsInFirstPlace(void *, int);
static inline unsigned hostile(int a, int b) { return (1 << a) & D_8038ca98[(u8)b]; }
static inline unsigned hostile_to(Character *a, Character *b) { return hostile(a->alliance_group, b->alliance_group); }
static inline u8 kind(Character *o) {
    u8 r;
    switch (o->char_type) {
    case CT_PRISONER_MAN: case CT_PRISONER_WOMAN: case CT_CIVILIAN_MAN: case CT_CIVILIAN_WOMAN: case CT_CIV_MAN_ATHENIAN: case CT_CIV_WOMAN_ATHENIAN:
        r = 1;
        break;
    default:
        r = 0;
        break;
    }
    return r;
}
u8 Character_IsBystanderNear(Character *o, Character *t) {
    float dx, dz;
    if (((void *)o->combat_mgr) == 0) return 0;
    dz = o->pos.z - t->pos.z;
    dx = o->pos.x - t->pos.x;
    if (kind(o) || !hostile_to(o, sda_m7708)) {
        if (!Tactics_IsInFirstPlace(&o->health, (int)(t)) && dx * dx + dz * dz > 6.0f) return 0;
        return 1;
    }
    return 0;
}

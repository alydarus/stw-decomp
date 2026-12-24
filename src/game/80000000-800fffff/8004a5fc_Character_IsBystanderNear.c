/* 8004a5fc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Character_IsBystanderNear; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Field names: include/include/character_generated.h. The six types are the CIVILIAN / PRISONER / CIV_ keywords of game_enums.h.
   800ab148 sets a group bit for relation 3 (hostile). See 800ab230 and the group test at 801c631c. */
#include "match/ctx.h"
#include "include/game_enums.h"
typedef unsigned char u8;
typedef struct { char p[0x232]; u8 alliance_group; } T;
typedef struct { char p[0x14]; float pos_x; char p18[4]; float pos_z; char p20[0xc4 - 0x20]; int char_type; char pc8[0x232 - 0xc8]; u8 alliance_group; char p233[0x310 - 0x233]; char health[0x44]; char p354[0x548 - 0x354]; void *combat_mgr; } O;
typedef struct { char p[0x14]; float pos_x; char p18[4]; float pos_z; } P;
extern unsigned D_8038ca98[];
extern T *sda_m7708;
extern u8 Tactics_IsInFirstPlace(void *, int);
static inline unsigned hostile(int a, int b) { return (1 << a) & D_8038ca98[(u8)b]; }
static inline unsigned hostile_to(O *a, T *b) { return hostile(a->alliance_group, b->alliance_group); }
static inline u8 kind(O *o) {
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
u8 Character_IsBystanderNear(O *o, P *t) {
    float dx, dz;
    if (o->combat_mgr == 0) return 0;
    dz = o->pos_z - t->pos_z;
    dx = o->pos_x - t->pos_x;
    if (kind(o) || !hostile_to(o, sda_m7708)) {
        if (!Tactics_IsInFirstPlace(o->health, (int)(t)) && dx * dx + dz * dz > 6.0f) return 0;
        return 1;
    }
    return 0;
}

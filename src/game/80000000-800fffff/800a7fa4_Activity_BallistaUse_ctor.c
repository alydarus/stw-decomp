/* Activity_BallistaUse_ctor @ 800a7fa4  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__20Activity_BallistaUseFP9CharacterPv */
/* The health mode is kept in the activity while it runs. */
/* Character fields from character_generated.h. */
/* Constructor of the activity that 80021a18 builds in the slot of a character; the class name keeps the address. */
#include "match/ctx.h"
#include "include/shared/character.h"
#include "include/shared/battle_stats.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct { u16 h; char p2[2]; Character *owner; int id; void *xc; void *ballista; int saved_health_mode; } O;
typedef struct { struct Bits8 b; } OB;
extern char D_80311958[], __vt__20Activity_BallistaUse[];
extern void SetFlag42__7TacticsFv(Health *);
extern void Character_HideWeapon(Character *);
static inline void init(O *o, Character *a, int z, int one) {
    o->xc = D_80311958;
    o->h = __rlwimi(o->h, z, 13, 18, 18);
    o->h = __rlwimi(o->h, z, 12, 19, 19);
    o->h = __rlwimi(o->h, one, 11, 20, 20);
    o->h = __rlwimi(o->h, z, 10, 21, 21);
    o->h = __rlwimi(o->h, z, 4, 27, 27);
    o->owner = a;
    o->id = 0xbb;
    o->xc = __vt__20Activity_BallistaUse;
}
O *__ct__20Activity_BallistaUseFP9CharacterPv(O *o, Character *a, void *v) {
    init(o, a, 0, 1);
    a->state30c.b6 = 1;
    o->ballista = v;
    ((OB *)o)->b.b2 = 0;
    ((OB *)o)->b.b1 = 1;
    a->flags233.b7 = 0;
    a->flags235.b6 = 0;
    a->flags236.b2 = 0;
    a->flags236.b6 = 1;
    a->flags5d1.b2 = 1;
    if (a->health.stats->flags79.b4) SetFlag42__7TacticsFv(&a->health);
    if (a->char_type == 0) Character_HideWeapon(a);
    o->saved_health_mode = a->health.mode;
    if (o->saved_health_mode == 0) a->health.mode = 4;
    if (o->saved_health_mode == 3) a->health.mode = 2;
    return o;
}

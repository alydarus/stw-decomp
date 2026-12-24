/* __ct__17Activity_800a7fa4FP9Characteri @ 800a7fa4  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__17Activity_800a7fa4FP9Characteri */
/* The health mode is kept in the activity while it runs. */
/* Character fields from character_generated.h. */
/* Constructor of the activity that 80021a18 builds in the slot of a character; the class name keeps the address. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef unsigned short u16;
struct F8 { u8 a0 : 1, a1 : 1, a2 : 1, a3 : 1, a4 : 1, a5 : 1, a6 : 1, a7 : 1; };
typedef struct { char p[0x79]; struct F8 flags_79; } S;
typedef struct { char p[0xc4]; int char_type; char pc8[0x233 - 0xc8]; struct F8 flags233; char p234; struct F8 flags235; struct F8 flags236; char p237[0x30c - 0x237]; struct F8 state30c; char p30d[0x310 - 0x30d]; S *stats; char p314[0x34c - 0x314]; int health_mode; char p350[0x5d1 - 0x350]; struct F8 f5d1; } A;
typedef struct { u16 h; char p2[2]; A *owner; int id; void *xc; int x10; int saved_health_mode; } O;
typedef struct { struct F8 b; } OB;
extern char D_80311958[], D_8031bb44[];
extern void SetFlag42__7TacticsFv(S **);
extern void Character_HideWeapon(A *);
static inline void init(O *o, A *a, int z, int one) {
    o->xc = D_80311958;
    o->h = __rlwimi(o->h, z, 13, 18, 18);
    o->h = __rlwimi(o->h, z, 12, 19, 19);
    o->h = __rlwimi(o->h, one, 11, 20, 20);
    o->h = __rlwimi(o->h, z, 10, 21, 21);
    o->h = __rlwimi(o->h, z, 4, 27, 27);
    o->owner = a;
    o->id = 0xbb;
    o->xc = D_8031bb44;
}
O *__ct__17Activity_800a7fa4FP9Characteri(O *o, A *a, int v) {
    init(o, a, 0, 1);
    a->state30c.a6 = 1;
    o->x10 = v;
    ((OB *)o)->b.a2 = 0;
    ((OB *)o)->b.a1 = 1;
    a->flags233.a7 = 0;
    a->flags235.a6 = 0;
    a->flags236.a2 = 0;
    a->flags236.a6 = 1;
    a->f5d1.a2 = 1;
    if (a->stats->flags_79.a4) SetFlag42__7TacticsFv(&a->stats);
    if (a->char_type == 0) Character_HideWeapon(a);
    o->saved_health_mode = a->health_mode;
    if (o->saved_health_mode == 0) a->health_mode = 4;
    if (o->saved_health_mode == 3) a->health_mode = 2;
    return o;
}

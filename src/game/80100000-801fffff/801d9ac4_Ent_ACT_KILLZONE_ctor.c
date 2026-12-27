/* 801d9ac4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_ACT_KILLZONE_ctor */
/* Members as in match/ent_classes.h. */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct { void *vt; char p4[0x54 - 4]; void *listener_vtbl; int killzone_id; int target_mode; int target_uid; int marker_id; u8 unread_68; char p69[0x7c - 0x69]; int target; int killzone; int time; } O;
extern char D_80312684[];
extern char D_80331494[];
extern void __ct__14CharacterOrderFii(O *, int, int);
extern void Ent_ACT_KILLZONE_init_reactions(O *);
O *Ent_ACT_KILLZONE_ctor(O *o, int a, int b, int c, int d) {
    __ct__14CharacterOrderFii(o, 0x19, 0);
    o->listener_vtbl = D_80312684;
    o->vt = D_80331494;
    o->listener_vtbl = D_80331494 + 0x14c;
    o->target = 0;
    o->killzone = 0;
    o->killzone_id = b;
    o->target_mode = c;
    o->target_uid = d;
    o->marker_id = a;
    o->unread_68 = 0;
    Ent_ACT_KILLZONE_init_reactions(o);
    return o;
}

#include "match/as_ent_classes.h"
SAME_SIZE(O, Shared_Ent_ACT_KILLZONE);

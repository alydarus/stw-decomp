/* Act3b_LadderClimb_ctor @ 80236360  EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__17Act3b_LadderClimbFP9CharacterPv */
/* Constructor of the activity that 80021b34 builds in the slot of a character; the class name keeps the address. */
#include "match/ctx.h"
#include "match/ladder_climb.h"
typedef unsigned char u8;
typedef unsigned short u16;
typedef struct { struct Bits8 b; } OB;
typedef struct { int x; char p[0x40]; } G;
extern char D_80311958[], __vt__17Act3b_LadderClimb[];
extern G D_803af484;
extern u8 Act3b_LadderClimb_CheckClips(Act3b_LadderClimb *);
extern void Act3b_LadderClimb_SetStartPoint(Act3b_LadderClimb *);
extern void SoundEvents_PlayOnCharacter(G *, int, Character *);
static inline void init(Act3b_LadderClimb *o, Character *a, int z, int one) {
    o->base.vtbl = D_80311958;
    o->base.flags.all = __rlwimi(o->base.flags.all, z, 13, 18, 18);
    o->base.flags.all = __rlwimi(o->base.flags.all, z, 12, 19, 19);
    o->base.flags.all = __rlwimi(o->base.flags.all, one, 11, 20, 20);
    o->base.flags.all = __rlwimi(o->base.flags.all, z, 10, 21, 21);
    o->base.flags.all = __rlwimi(o->base.flags.all, z, 4, 27, 27);
    o->base.owner = a;
    o->base.id = 0x3b;
    o->base.vtbl = __vt__17Act3b_LadderClimb;
}
Act3b_LadderClimb *__ct__17Act3b_LadderClimbFP9CharacterPv(Act3b_LadderClimb *o, Character *a, void *p) {
    init(o, a, 0, 1);
    a->state30c.b4 = 1;
    if (!Act3b_LadderClimb_CheckClips(o)) return o;
    o->flags48.b0 = 0;
    ((OB *)o)->b.b1 = 0;
    ((OB *)o)->b.b2 = 0;
    o->flags.b0 = 0;
    o->ladder = p;
    o->on_side = 0;
    o->dir = 0;
    o->step_ratio = 1.0f;
    a->flags236.b5 = 1;
    a->flags236.b2 = 0;
    a->ladder = (struct Ladder *)(p);
    a->flags56d.b2 = 0;
    o->climb_speed = a->vel.y;
    if (o->climb_speed > 9.999999747378752e-06f) {
        o->goal_clip = 0x11e;
        Act3b_LadderClimb_SetStartPoint(o);
    } else if (o->climb_speed < -9.999999747378752e-06f) {
        o->goal_clip = 0x11f;
        Act3b_LadderClimb_SetStartPoint(o);
    } else {
        o->goal_clip = 0x13e;
    }
    if (a->char_type == 0) SoundEvents_PlayOnCharacter(&D_803af484, 0x60, a);
    return o;
}

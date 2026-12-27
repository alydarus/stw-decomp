/* 8002e118 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PlayerInput_UpdateRunWalk */
/* Field names: character_generated.h; pad (8002add4); dir_x, dir_y, dir_z, magnitude (800798b0). */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
typedef struct { char p[4]; u8 x4; char p5[0x18 - 5]; float dir_x, dir_y, dir_z; char p24[4]; float magnitude; } Q;
typedef struct { char p[0x51]; u8 x51; } G;
typedef struct { char p[0x20]; Character *owner; char p24[0x58 - 0x24]; Q *pad; } O;
extern G D_803a64dc;
extern void Tactics_SetTypeRunSpeed(char *, float);
extern u8 Character_IsSneaking_stub(Character *);
extern void Activities_StartWalk(ActivityData *, V3 *);
extern void Activities_StartRun(ActivityData *, V3 *);
extern void Activities_StartFrameWait(ActivityData *, int);
extern void Activities_StartIdleLocomotion(ActivityData *);
static inline void set3(V3 *v, float x, float y, float z) { v->x = x; v->y = y; v->z = z; }
void PlayerInput_UpdateRunWalk(O *o) {
    V3 s;
    struct { V3 v; float w; } t;
    if (o->owner->activity.data.flags.half.f1) {
        o->owner->flags235.b0 = 1;
        if (o->pad->x4) {
            u8 f;
            if (D_803a64dc.x51) Tactics_SetTypeRunSpeed((char *)&o->owner->health, 3.0f);
            else Tactics_SetTypeRunSpeed((char *)&o->owner->health, 1.100000023841858f);
            f = 0;
            if (Character_IsSneaking_stub(o->owner)) f = 1;
            else if (o->pad->magnitude < 0.800000011920929f) f = 1;
            if (f) {
                Character *e = o->owner;
                Q *q = o->pad;
                set3(&s, e->pos.x + q->dir_x, e->pos.y + q->dir_y, e->pos.z + q->dir_z);
                Activities_StartWalk(&e->activity.data, &s);
            } else {
                Character *e = o->owner;
                Q *q = o->pad;
                set3(&t.v, e->pos.x + q->dir_x, e->pos.y + q->dir_y, e->pos.z + q->dir_z);
                Activities_StartRun(&e->activity.data, &t.v);
            }
        } else {
            ActivityData *p = &o->owner->activity.data;
            if (p->flags.half.f2) {
                if (p->id == 0xa) Activities_StartFrameWait(p, -1);
                else if (p->id != 0) Activities_StartIdleLocomotion(p);
            }
        }
    }
}

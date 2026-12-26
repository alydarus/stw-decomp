/* 802064a0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Order_Death_UpdateGrounded */
#include "match/ctx.h"
#include "include/shared/character.h"
typedef unsigned char u8;
extern const float sda2_m42c0 = 2.0f;
extern void *sda13_m7708;
extern void OnActorFinished__13Ent_CHARACTERFP9CharacterUc(void *, void *, int);
extern void Order_Death_Finish(void *);
typedef struct { char p[0x20]; Character *owner; char q[0x54 - 0x24]; u8 f0 : 1, f1 : 1, f2 : 1, f3 : 1, f4 : 1, f5 : 1, f6 : 1, f7 : 1; } O;
void Order_Death_UpdateGrounded(O *o) {
    if (o->f2 && !o->f0 && o->owner->corpse_time > sda2_m42c0) {
        if ((void *)o->owner != sda13_m7708 && !o->f4) {
            o->f0 = 1;
            OnActorFinished__13Ent_CHARACTERFP9CharacterUc(((void *)o->owner->spawn_point), o->owner, 0);
            switch (o->owner->char_type) {
            case 0x39: case 0xf: o->f7 = 0; break;
            default: o->f7 = 1;
            }
        }
    } else {
        if (o->f0 && !o->f7 && !o->owner->flags233.b5) Order_Death_Finish(o);
    }
}

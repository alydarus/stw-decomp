/* 80204dfc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func AnimSounds_Update */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8;
typedef float f32;
struct Obj { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(void *, Character *); virtual void v4(void *); virtual void v5(); virtual u8 v6(); };
struct Entry { Obj *x0; int x4; int x8; Entry *next; };
struct O { Character *x0; Bits8 x4; char p5[3]; Obj *x8; Entry *xc; int x10; int x14; int x18; };
extern "C" Character *sda13_m7708;
extern "C" u8 AnimSounds_IsNewClip(O *);
extern "C" void AnimSounds_Update(O *o) {
    if (o->x18 > 0) {
        o->x18--;
        return;
    }
    if (o->x4.b0) o->x0 = sda13_m7708;
    if (o->x0) {
        if (AnimSounds_IsNewClip(o)) {
            o->x14 = o->x0->anim.clip_id;
            o->x4.b1 = 1;
            if (o->x8 && o->x8->v6()) o->x8->v5();
            o->x8 = 0;
            for (Entry *e = o->xc; e; e = e->next) {
                if (o->x14 == e->x4) {
                    o->x8 = e->x0;
                    break;
                }
            }
            if (o->x8) o->x8->v3(&o->x0->pos, o->x0);
        }
        if (o->x8) o->x8->v4(&o->x0->pos);
        if (o->x0->anim.time >= 0.1f) o->x4.b1 = 0;
    }
    o->x18 = 3;
}

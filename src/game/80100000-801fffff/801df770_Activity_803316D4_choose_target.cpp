/* 801df770 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Activity_803316D4_choose_target */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"
/* Looks for another target of the owner: first one that is not in the list of things already hit, then any but the last one.
   Starts attack 0x49 or 0x4a on it, or ends the action when there is none. The index is a byte and is widened once for
   the list (801df7e0, 801df798), so the list is read through operator[](int). */
typedef unsigned char u8;
typedef unsigned short u16;
typedef float f32;
struct Bits { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct Target {
    char p0[6];
    u16 serial;
    char p8[0x234 - 8];
    Bits f234;
};
struct TargetList {
    Target **item;
    char p4[4];
    f32 *x8;
    char pc[4];
    int count;
    Target *&operator[](int i) const { return item[i]; }
};
struct Attacker {
    char p0[0xe0];
    char anim[0x194 - 0xe0];
    int frame; f32 time, speed, loopStart, loopLength; int loopFrames;
    int state;
    Bits f1b0;
    char p1b1[0x588 - 0x1b1];
    TargetList target;
};
extern "C" void ActorAnimView_CaptureBlendPose(void *);
extern "C" void MatrixBlock_StartClip(void *, void *);
extern "C" u8 fn_80023f6c(void *, Target *);
extern "C" void CombatActivity_SetState2(void *);
extern "C" void CombatActivity_SetState5(void *);
struct Attack {
    int x0;
    Attacker *owner;
    char p8[0x18 - 8];
    Target *last;
    int serial;
    char hit[0x3a - 0x20];
    Bits f3a;
    u8 x3b;
};
static inline f32 seconds(int frames) { return 0.05f * (f32)frames; }
static inline void setAnim(Attacker *o, int id, f32 from, u8 loop) {
    if (o->f1b0.b0) ActorAnimView_CaptureBlendPose(o->anim);
    o->state = id;
    o->time = from;
    o->speed = 1.0f;
    o->frame = (int)(o->time / 0.05f);
    o->f1b0.b0 = loop;
    if (loop) {
        o->loopStart = o->time;
        o->loopFrames = o->frame + 2;
        o->loopLength = seconds(o->loopFrames) - o->loopStart;
    }
    MatrixBlock_StartClip(o->anim, o->anim);
}
extern "C" void Activity_803316D4_choose_target(Attack *a) {
    Target *e = 0;
    u8 found = 0;
    for (u8 i = 0; i < a->owner->target.count; i++) {
        Target *p = a->owner->target[i];
        e = p;
        if (p && !p->f234.b0 && !p->f234.b1 && !fn_80023f6c(a->hit, p)) {
            found = 1;
            break;
        }
    }
    if (!found) {
        Target *p;
        int n;
        Attacker *o;
        u8 j;

        o = a->owner;
        n = o->target.count;
        for (j = 0; j < n; j++) {
            p = o->target[j];
            e = p;
            if (p && !p->f234.b0 && !p->f234.b1 && a->last != p) {
                found = 1;
                break;
            }
        }
    }
    if (found) {
        Attacker *o = a->owner;
        int st = 0x49;
        if (o->state == 0x49) st = 0x4a;
        setAnim(o, st, 0.05f, 1);
        a->last = e;
        if (e) a->serial = e->serial;
        a->f3a.b0 = 1;
        a->f3a.b4 = 1;
        a->f3a.b2 = 1;
        CombatActivity_SetState2(a);
        a->x3b = 0;
        a->f3a.b3 = 0;
    } else {
        CombatActivity_SetState5(a);
    }
}

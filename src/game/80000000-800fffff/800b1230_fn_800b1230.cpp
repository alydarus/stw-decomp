/* fn_800b1230 @ 800b1230  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, rewritten from the Xbox pair); polished by gama20000 (AI-generated: GPT-6.3 Astra)
 * anim_player.h and character_generated.h give the playback fields, Skeleton and flags234. GC 800b69cc also takes the length from clip +8.
 * Xbox pair 0x860f0, same steps: for animation states 0xb9, 0xba and 0xbb alike, clear the top bit of
 * +0x234 of the entity at +0x4, restart its current state from just before the end of its clip (clip length - 0.001,
 * speed 0, frame index, looping bit cleared; the timer is stopped first when it was looping) and call reset_state.
 * Replaces the published version, which needed a volatile read.
 * Grey decisions: the state passed to the restart goes through a const reader, as in the reviewed sibling 800b2074
 * (the DOL loads +0x1ac for the clip index and again for the store, with no write between; the Xbox reads it twice
 * too). The entity is read through +0x4 at each use (a named local swaps the entity and state registers). The anim
 * object at +0xe0 and the two timer calls follow 800b2074 and 80027f74 (fn_8007b3ec and FUN_800abb38 take it). */
/* Review (GPT-6.2 Astra): 800b1290/12a4 read the state twice from the loaded entity. 8003b870..8003b8a0 initialise Skeleton::anim_data (388 entries). reset_state writes Character+0x5cc at 80046b1c. */
#include "match/ctx.h"
#include "include/gc_types.h"
#include "include/skeleton_generated.h"

struct B8 { u8 b0 : 1, b1 : 1, b2 : 1, b3 : 1, b4 : 1, b5 : 1, b6 : 1, b7 : 1; };
struct Clip { char p0[8]; f32 length; };
struct Playback {
    char p0[0xa8]; Skeleton *skeleton; char pac[0xb4 - 0xac];
    int frame; f32 time; f32 speed; f32 loop_start; f32 loop_duration; int loop_end_frame; int clip_id; B8 flags; char pd1[0xe0 - 0xd1];
};
struct Ent {
    char p0[0xe0];
    Playback anim;
    char p1c0[0x234 - 0x1c0];
    B8 flags234;
    char p235[0x5cc - 0x235];
    int x5cc;
};
struct Act {
    char p0[4];
    Ent *owner;
};

extern "C" {
void fn_8007b3ec(Playback *p);
void FUN_800abb38(Playback *p, Playback *q);
void reset_state(Ent *p);
}

static inline void restart(Ent *e, int st, f32 t) {
    if (e->anim.flags.b0) fn_8007b3ec(&e->anim);
    e->anim.clip_id = st;
    e->anim.time = t;
    e->anim.speed = 0.0f;
    e->anim.frame = (int)(e->anim.time / 0.05f);
    e->anim.flags.b0 = 0;
    FUN_800abb38(&e->anim, &e->anim);
}

static inline int state_of(const Ent *e) { return e->anim.clip_id; }

static inline void replay(Act *o) {
    o->owner->flags234.b0 = 0;
    restart(o->owner, state_of(o->owner), static_cast<const Clip *>(o->owner->anim.skeleton->anim_data[o->owner->anim.clip_id])->length - 0.001f);
    reset_state(o->owner);
}

extern "C" void fn_800b1230(Act *o) {
    switch (o->owner->anim.clip_id) {
    case 0xb9:
        replay(o);
        break;
    case 0xba:
        replay(o);
        break;
    case 0xbb:
        replay(o);
        break;
    }
}

/* 80031a14 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Ent_ACT_CIVILIAN_PANIC_SetState1 */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

typedef unsigned char u8; typedef unsigned short u16; typedef unsigned u32;
struct H;
extern "C" u8 fn_80264810(void *);
struct Q {
    u32 w0; char p[0x74]; H *owner; char pad[6]; u16 h82; u32 id;
    bool alive() { return h82 || (w0 && fn_80264810(this)); }
    bool match(H *h, u32 k) {
        bool r = false;
        if (h == owner && k == id) r = alive();
        return r;
    }
};
struct P { Q *q; };
struct H {
    u32 id; void *obj; u8 f0:1, f1:1, f2:1, f3:1, f4:1, f5:1, f6:1, f7:1; P *p;
    bool valid() {
        if (!f0) return false;
        if (p) return p->q->match(this, id);
        return false;
    }
};
extern "C" void *SoundTables_PickCharacterSound(Character *, int);
extern "C" void fn_801806ac(void *, void *);
extern "C" void FxHandle_play(void *, void *);
extern float sda2_m7c40;
extern char sda13_m6630;
extern "C" int Rng_int(void *, int);
struct O { char p[0x20]; Character *owner; char q[0x6c - 0x24]; int state, prev_state; float timer; H h; };
extern "C" void Ent_ACT_CIVILIAN_PANIC_SetState1(O *o) {
    o->prev_state = o->state;
    o->state = 1;
    o->timer = sda2_m7c40 + (float)Rng_int(&sda13_m6630, 2);
    { Character *t = o->owner; t->walk_activity = 0xd3; t->walk_state = 0; }
    if (!o->h.valid()) {
        void *r = SoundTables_PickCharacterSound(o->owner, 0x34);
        if (r) {
            fn_801806ac(&o->h, r);
            FxHandle_play(&o->h, &o->owner->pos);
        }
    }
}

/* 801384cc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_801384cc */
//CPP
#include "match/ctx.h"

// Animation slot change: takes the old slot's weight back to the minimum, starts the wanted slot and sets its weight.
// The first Weight() call has a constant weight, so its clamp folds away and only the mixer pointer (0x80138538 addi) is left of it.
template <class T, int N> struct Arr {
    T s[N];
    T &operator[](int i) { return s[i]; }
};
struct Channel { f32 weight; char p4[0x10]; };
struct Mixer {
    char p[0x68];
    Arr<Channel, 8> channel;
    void SetWeight(int i, f32 w)
    {
        if (w < 0.5f) w = 0.5f;
        if (w != channel[i].weight) channel[i].weight = w;
    }
};
struct Body { char p[0x310]; Mixer mixer; };
struct Control { char p[0x444]; u8 slot; u8 mode; };
struct Obj {
    char p[0x2c];
    Control *control;
    char p30[0x3c - 0x30];
    Body *body;
    char p40[0x64 - 0x40];
    int x64;
    f32 weight;
    char p6c[0x7c - 0x6c];
    u8 f80 : 1, f40 : 1, f20 : 1, f10 : 1;
    u8 slot;
};
extern "C" void fn_800a1580(Mixer *, Control *);
extern "C" u8 fn_800a13dc(Mixer *, int slot, Control *);

inline void Weight(Body *b, int slot, f32 w)
{
    if (b) {
        Mixer *m = &b->mixer;
        m->SetWeight(slot, w);
    }
}

extern "C" void fn_801384cc(Obj *o)
{
    if (o->slot == o->control->slot) return;
    o->x64 = 0;
    o->f20 = 1;
    int old = o->control->slot;
    if (old < 8) {
        if (o->control->mode == 1) Weight(o->body, old, 0.5f);
        fn_800a1580(&o->body->mixer, o->control);
    }
    u8 started = fn_800a13dc(&o->body->mixer, o->slot, o->control);
    o->f10 = 1;
    if (started == 1) Weight(o->body, o->slot, o->weight);
}

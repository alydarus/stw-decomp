/* SejanusBomb_start @ 801f72c0  EXACT GC/2.7 - gama20000 (AI-assisted: Claude Opus 5.5, review and corrections: GPT-6.2 Astra)
 * ORIGINAL READS AN UNSET VALUE: V4's 3-float constructor leaves .w unset; operator+ builds a V4
 * temporary with unset .w and the implicit operator= copies all four floats to o->fog_pos
 * (DOL stfs f5,0x3c(r30); f5 is never written in this function). Same pattern as FreeFocus_Update.
 * Callee prototype from Deathfogs_Start: int (O *, const V4 *); its O is 0x10 bytes. */
#include "match/ctx.h"

struct V4 {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
    V4() {}
    V4(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {}
    V4 operator+(const V4 &o) const {
        return V4(x + o.x, y + o.y, z + o.z);
    }
};
#define SHARED_OWN_V4
#include "include/shared/character.h"

struct E;

struct O {
    s32 x0;
    s32 x4;
    char p8[4];
    E **xc;
};

struct G_804792c0 {
    u8 x0[0x94];
    O deathfogs;
};


struct O_801f72c0 {
    u8 x0[0x24];
    Character *owner;
    u8 x28[0x30 - 0x28];
    V4 fog_pos;
    s32 handle;
};

extern "C" {
extern G_804792c0 *D_804792c0;
int Deathfogs_Start(O *o, const V4 *v);
}

extern "C" void SejanusBomb_start(O_801f72c0 *o, void *r4, Character *s) {
    if (o->handle == -1) {
        o->fog_pos = s->pos + V4(0.0f, 2.0f, 0.0f);
        o->handle = Deathfogs_Start(&D_804792c0->deathfogs, &o->fog_pos);
        o->owner = s;
    }
}

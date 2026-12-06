/* near2_8017fdf8 @ 8017fdf8  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, GPT-6.2 Astra) */
/* GC 80264828 follows the voice pointer and 80264838 reads +0x146; all 221 direct calls test the low byte, including the call/test at 8017fe60/8017fe64. */
#include "match/ctx.h"

/* E: voice (the callee fn_8017fec0 reads it up to +0x84); D: sound definition (read up to +0x28) */
struct Sound;
typedef struct E {
    char *x0;
    u8 p4[0x78 - 4];
    struct O *x78;
    u8 p7c[0x82 - 0x7c];
    u16 x82;
    Sound *x84;
} E;
typedef struct EH { E *x0; f32 x4; } EH;
typedef struct D {
    u8 p0[0x10];
    int x10;
    f32 x14[6];
} D;
typedef struct O {
    Sound *x0;
    D *x4;
    u8 f : 1;
    u8 r : 7;
    u8 p9[3];
    EH *xc;
} O;

extern "C" u8 sda_m6cbd;
extern "C" u8 SoundStream_is_active(char **);
extern "C" void fn_8017fec0(O *o);

static inline u8 busy(E *e, O *o, Sound *id) {
    u8 r = 0;
    if (o == e->x78 && id == e->x84 && (e->x82 != 0 || (e->x0 != 0 && SoundStream_is_active(&e->x0)))) {
        r = 1;
    }
    return r;
}

extern "C" void near2_8017fdf8(O *o) {
    if (sda_m6cbd == 0) {
        return;
    }
    if (o->xc != 0) {
        if (!busy(o->xc->x0, o, o->x0)) {
            o->xc = 0;
        }
    } else if (o->f && (o->x4->x10 & 0x10000) && (o->x4->x10 & 0x100)) {
        fn_8017fec0(o);
    }
}

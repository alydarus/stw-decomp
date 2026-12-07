/* fn_80180180 @ 80180180  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5)
 * Rewritten from its structural twin 8018109c (same tests; there the float at +0x8 is cleared and the flag is cleared
 * after the block), in the earlier public revision e42a817. Shape checked against the Xbox counterpart 0x000165e0
 *: owner/id test, flag bit, then an out-of-line playing test (0x00016430 there, the chk_xc() inline here),
 * stop, +0x4 = 0, flag cleared inside the block, +0xc = 0. Bit 0x80 of +0x8 is the first bit-field member.
 * GC 8018021c tests only the low byte of SoundStream_is_active; 80264828/80264838 dereference the stream and read +0x146.
 * GC 80180218 calls SoundStream_is_active at 80264810.
 * GC 80180240 calls FUN_8026498c at 8026498c; the callee clears two halfwords in the stream.
 */
#include "match/ctx.h"

extern "C" {

typedef struct O80180180 O80180180;
typedef struct {
    u32 x0;
    char p4[0x78 - 4];
    O80180180 *x78;
    char p7c[6];
    u16 x82;
    u32 x84;
} Q80180180;
typedef struct { Q80180180 *x0; f32 x4; f32 x8; } P80180180;
typedef struct { u8 b7 : 1, b6 : 1, b5 : 1, b4 : 1, b3 : 1, b2 : 1, b1 : 1, b0 : 1; } F8;
struct O80180180 {
    u32 x0;
    char p4[4];
    F8 x8;
    char p9[3];
    P80180180 *xc;
};

extern u8 SoundStream_is_active(Q80180180 *);
extern void FUN_8026498c(Q80180180 *);

static inline u8 chk_x78(Q80180180 *q, O80180180 *o, u32 id) {
    u8 r = 0;

    if (o == q->x78 && id == q->x84) {
        r = 1;
    }
    return r;
}

static inline u8 chk_stream(Q80180180 *q, O80180180 *o, u32 id) {
    u8 r = 0;

    if (o == q->x78 && id == q->x84 && (q->x82 != 0 || (q->x0 != 0 && SoundStream_is_active(q)))) {
        r = 1;
    }
    return r;
}

static inline u8 chk_xc(O80180180 *o) {
    u8 r;

    if (o->xc) {
        r = chk_stream(o->xc->x0, o, o->x0);
    } else {
        r = 0;
    }
    return r;
}

void fn_80180180(O80180180 *o) {
    if (o->xc) {
        if (chk_x78(o->xc->x0, o, o->x0) && o->x8.b7) {
            if (chk_xc(o)) {
                FUN_8026498c(o->xc->x0);
                o->xc->x4 = 0.0f;
                o->x8.b7 = 0;
            }
        }
        o->xc = 0;
    }
}
}

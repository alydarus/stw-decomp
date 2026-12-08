/* fn_8015b128 @ 8015b128  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5, GPT-6.2 Astra)
 * Externs as the call sites prove them (issue #14):
 * FUN_802668e8: all 13 direct calls load r3 = the stream (*h->x0) and r4 = the handle's id word (+0x10 here, e.g.
 * 8015b184/8015b188, 8015b1bc/8015b1c0); the body ignores both (802668f4 calls 802ae160, which replaces r3 with a
 * global) - the published source is s32(void). Its result is returned from this u8 function with no clrlwi after the
 * bl (8015b190 branches straight to the epilogue), so the caller's declaration returns a byte; the body gives 0/1.
 * SoundStream_is_active: u8 return as in the approved 8017fdf8 (221/221 direct callers test only the low byte);
 * this function's own 31 callers also test only its low byte. */
#include "match/ctx.h"

typedef struct {
    void *x0;
    char p4[0x82 - 0x4];
    u16 x82;
    int x84;
    u32 x88;
} R;

typedef struct {
    R **x0;
    char p4[0x10 - 0x4];
    u32 x10;
} H4;

typedef struct {
    R **x0;
    char p4[0xc - 0x4];
    u32 xc;
} H8;

extern u8 sda_m6cbd;
extern H4 *sda_m6d8c;
extern H4 *sda_m6d90;
extern H4 *sda_m6d94;
extern H8 *sda_m6d98;
extern H4 *sda_m6d9c;
extern "C" u8 SoundStream_is_active(R *);
extern "C" u8 FUN_802668e8(R *, u32);

static inline u8 play4(H4 *h) {
    u8 on;
    if (h->x0 != 0) {
        R *s = *h->x0;
        on = 0;
        if (h->x10 == s->x88 && (s->x82 || (s->x0 && SoundStream_is_active(s))))
            on = 1;
    } else {
        on = 0;
    }
    return on;
}

static inline u8 play8(H8 *h) {
    u8 on;
    if (h->x0 != 0) {
        R *s = *h->x0;
        on = 0;
        if (h->xc == s->x88 && (s->x82 || (s->x0 && SoundStream_is_active(s))))
            on = 1;
    } else {
        on = 0;
    }
    return on;
}

static inline u8 ask4(H4 *h) {
    if (h->x0) return FUN_802668e8(*h->x0, h->x10);
    return 0;
}

extern "C" u8 fn_8015b128(int k) {
    if (sda_m6cbd) {
        switch (k) {
        case 0:
            if (sda_m6d9c) return ask4(sda_m6d9c);
            return 0;
        case 1:
            if (sda_m6d8c) return ask4(sda_m6d8c);
            return 0;
        case 4:
            if (sda_m6d90 && play4(sda_m6d90)) return 1;
            return 0;
        case 2:
        case 3:
            if (sda_m6d98 && play8(sda_m6d98)) return 1;
            if (sda_m6d94 && play4(sda_m6d94)) return 1;
            return 0;
        }
    }
    return 0;
}

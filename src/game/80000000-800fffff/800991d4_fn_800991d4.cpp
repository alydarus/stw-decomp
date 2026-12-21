/* fn_800991d4 @ 800991d4  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5 and GPT-6.2 Astra; review and fixes: GPT-6.3 Astra); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra) */
/* Reaction of a body to a hit, by mode: 2 shakes it (fn_80020ed4, or Activities_StartImpactAnim_v2 for the other branch),
   1 hands it to fn_8005008c, 0 makes it flinch at random or posts a message to its brain (+0x548).
   Evidence:
   - Rng_float forwards r3 (8020610c, 8007c198/b4) and returns f1 (8007c1d0, 800996b8..c4).
   - 80099578..88 passes body, hit, dist2 and hit+0x44 in r3,r4,f1,f2. The published callee uses only r3.
   - 80099540..5c and 8009965c..70 use hit+0x20 as an address (k2 reads floats at 80020660/68).
     80020ed4 has a non-unique catalogue name (also 80020ddc). 800993b4..c4 passes +0x108, hit and +0x104
     as pointers (80134e9c, 80134ebc, 8012713c). +0x548 is the combat manager (character_generated.h);
     its members navigator and steering are those of include/include/w6_types.h.
   - 8009959c..f0 tests bit 0x10 and modes 8, 2 and 3. 80099454..58 and 800994c4..c8 load 804782e0 (7fffffff).
   - Only three floats are initialized at 800994f0, 80099500 and 80099504. The fourth is read downstream.
   - the square root is the MSL_C cmath sqrtf inline (frsqrte and three Newton steps on 0.5/3.0, NaN from
     __float_nan), included as in 8016a910.
   - the reaction receiver at body+0x24c is a sub-object: 80020ef8 and 80020f14 read its +0x0c and +0x80, and its
     +8 word is the state compared with 0x16.
   - the brain message is the 10-slot ring post (type 0x1000000, text at +0x184 of the unit's string pool
     0x802f4638, "...Failed to find a message??????"); the release loop is its own inline; the post stores the hit in
     word 0, a zero byte at +4 and flag 1. Xbox pair of the brain post: 0xf7030 (ring post method 0x6ebc0).
   - float constants checked in the DOL .sdata2: 0.2, 0.0, 10, 5, 12, 0.75, 0.3, 0.6 (single), 0.5, 3.0, 0.0 (double).
   - Hit is the entity of 80099928 and 80099ad0 (both pass it on through 80098fdc): position +0x20, radius +0x44 and
     blast_time +0x38, the time at which 80099ad0 starts the blast; the delays here are blast_time minus the current time.
   - bit fields are named by mask (m80 = most significant bit, as MWCC packs them).
   ORIGINAL READS AN UNSET VALUE (CONTRIBUTING "Unset reads"): only shake[0..2] are written; the array reaches
   fn_80020ed4 at 80099544..4c, then 800aecc4 and 800aedc0. 800aee1c puts it in r27 and 800af358 reads shake[3].
   ORIGINAL UNDEFINED BEHAVIOUR (kept on purpose, it is what both binaries do): when all ten ring slots are busy the
   post calls the diagnostic 8007bad8 and the stub 8007bb7c, which returns (li r3,1; blr), then sets the slot
   pointer to null and still makes the three stores through it (DOL 8009936c..80 and 80099888..9c, one per inlined
   copy). Xbox: the ring post 0x6ebc0 returns 0 after the diagnostic (0x6ec0d..1a) and 0xf7058..5e store through the
   result without a test. A null guard would add code that is in neither binary. */
#include "refs/tp/libs/dolphin/include/dolphin/types.h"
#define MSL_INLINE inline
#include "refs/tp/libs/PowerPC_EABI_Support/MSL/MSL_C/MSL_Common/Include/cmath"
#undef MSL_INLINE

namespace {
struct Bits {
    u8 m80 : 1, m40 : 1, m20 : 1, m10 : 1, m08 : 1, m04 : 1, m02 : 1, m01 : 1;
};

struct Hit;

struct Msg {
    Hit *from;
    u8 kind;
    char p5[3];
    u8 isfree;
    u8 flag;
    u8 pa[2];
    int type;
    int listeners;
};

struct MsgRing {
    Msg slot[10];
    u32 pending;
    u8 pad[9];
    u8 live;
    s8 write;
};

struct Body;

struct Brain {
    u8 on;
    char p1[7];
    MsgRing ring;
    char pe0[0xfc - 0xe0];
    Body *body;
    char p100[4];
    void *navigator;
    void *steering;
};

struct React {
    Bits b0;
    Bits b1;
    char p2[6];
    int state;
    char p0c[0x84 - 0x0c];
};

struct Body {
    char p0[0xc4];
    int kind;
    char pc8[0x234 - 0xc8];
    Bits f234;
    char p235[0x23a - 0x235];
    Bits f23a;
    char p23b[0x24c - 0x23b];
    React react;
    char p2d0[0x30c - 0x2d0];
    Bits f30c;
    char p30d[0x34c - 0x30d];
    int mode34c;
    char p350[0x548 - 0x350];
    Brain *brain;
    char p54c[0x5d0 - 0x54c];
    Bits f5d0;
};

struct V4 { f32 x, y, z, w; };

struct Hit {
    char p0[0x20];
    V4 position;
    char p30[8];
    f32 blast_time;
    char p3c[0x44 - 0x3c];
    f32 radius;
    char p48[4];
    Bits opts;
};

} // namespace

extern "C" {
extern f32 D_80360434[];
extern int sda_m6630;
extern u8 sda_m7068[2];
f32 Rng_float(int *seed);
void FUN_80134e9c(void *, Hit *, f32);
void FUN_80127128(void *);
void fn_80020ed4(React *, const V4 &, f32 *, int);
void Activities_StartImpactAnim_v2(React *, const V4 &, int);
void fn_8005008c(Body *, Hit *, f32, f32);
void k2(React *, const V4 &, f32, f32);
void fn_8007bad8(const char *, ...);
s32 debug_flush_stub(void);
}

/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802f4638 */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* text of 80098e34, which comes before this function in the file */
static const char *earlierText[1] = { "MEDUSA_BEAM_SOUND" };

static inline void release(MsgRing *ring, int kind) {
    int n;
    for (n = 0; n < 10; n++) {
        Msg *e = &ring->slot[n];
        if (!e->isfree && e->type == kind) {
            e->isfree = 1;
            e->type = 1;
            e->flag = 0;
            ring->live -= 1;
            break;
        }
    }
}

static inline void tell(Hit *h, Body *b) {
    f32 now = D_80360434[0];
    f32 rnd = Rng_float(&sda_m6630);
    Brain *br = b->brain;
    f32 delay = 0.2f * rnd + (h->blast_time - now);
    if (!br->on)
        return;
    if (br->body->kind == 0x10) {
        s8 at;
        Msg *m;
        s8 first;
        MsgRing *ring = &br->ring;
        if (ring->pending & 0x1000000) release(ring, 0x1000000);
        ring->pending |= 0x1000000;
        at = ring->write;
        first = at;
        do {
            m = &ring->slot[at];
            if (m->isfree) {
                m->isfree = 0;
                m->flag = 0;
                m->listeners = 0;
                m->type = 0x1000000;
                ring->live += 1;
                ring->write = at + 1;
                if (ring->write == 10) ring->write = 0;
                goto post;
            }
            if (++at == 10) at = 0;
        } while (at != first);
        fn_8007bad8("+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++Failed to find a message??????\n");
        debug_flush_stub();
        m = 0; /* ring full: the original stores through the null slot below (see header) */
    post:
        m->from = h;
        m->kind = 0;
        m->flag = 1;
    } else {
        u8 busy = 0;
        if (sda_m7068[1] || sda_m7068[0]) busy = 1;
        if (!busy) {
            FUN_80134e9c(br->steering, h, delay);
            FUN_80127128(br->navigator);
        }
    }
}

static inline void flinch(Hit *h, Body *b) {
    f32 now;
    b->react.b0.m40 = 1;
    b->react.b0.m08 = 1;
    b->react.b1.m10 = 1;
    now = D_80360434[0];
    k2(&b->react, h->position, h->radius * h->radius, 0.2f * Rng_float(&sda_m6630) + (h->blast_time - now));
}

static inline u8 mode8_or_bit10(Body *b) {
    u8 r = 0;
    if (b->f5d0.m10 || b->mode34c == 8) r = 1;
    return r;
}

static inline u8 mode2_or_3_or_bit10(Body *b) {
    u8 r = 0;
    if (b->f5d0.m10 || b->mode34c == 2 || b->mode34c == 3) r = 1;
    return r;
}

extern "C" void fn_800991d4(Hit *h, Body *b, int mode, f32 range, f32 dist2) {
    if (b->kind == 0x10) {
        if (b->brain && mode != 1 && h->opts.m08) tell(h, b);
        return;
    }
    if (mode == 2) {
        if (b->kind != 0 && !b->f23a.m40 && dist2 < range * range) {
            f32 shake[4];
            React *rx;
            f32 d = sqrtf(dist2);
            f32 t;
            shake[0] = 0.0f;
            t = (range - d) / range;
            rx = &b->react;
            shake[1] = 10.0f * t + 5.0f;
            shake[2] = 12.0f * t + 5.0f;
            rx->b0.m40 = 1;
            rx->b0.m08 = 1;
            b->react.b1.m10 = 1;
            if (t > 0.75f || b->f234.m80)
                fn_80020ed4(&b->react, h->position, shake, 1);
            else
                Activities_StartImpactAnim_v2(rx, h->position, 2);
        }
        return;
    }
    if (mode == 1) {
        if (dist2 < range * range) fn_8005008c(b, h, dist2, h->radius);
        return;
    }
    if (!b->brain) return;
    if (mode8_or_bit10(b) || mode2_or_3_or_bit10(b)) {
        if (b->react.state != 0x16) {
            if (!b->f30c.m80 && !b->f234.m80) flinch(h, b);
            return;
        }
    }
    if (mode == 0 && h->opts.m40 && dist2 < range * range && b->react.state != 0x16 && !b->f30c.m80 &&
        !b->f30c.m40) {
        f32 r = Rng_float(&sda_m6630);
        if (r < 0.3f)
            flinch(h, b);
        else if (r < 0.6f)
            tell(h, b);
    }
}

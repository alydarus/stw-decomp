/* Ent_MEDUSA_BLAST_HitBody @ 800991d4  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5 and GPT-6.2 Astra; review and fixes: GPT-6.3 Astra) */
/* Field names: blast_time, radius: 80099928 sets +0x38 to the start plus MedusaBeamEffect_GetBlastDelay and passes +0x44 as the range */
/* Reaction of a body to a hit, by mode: 2 shakes it (Activities_StartImpactInAirAtWithVelocity, or Activities_StartImpactAnimAt for the other branch),
   1 hands it to Character_KillToStone, 0 makes it flinch at random or posts a message to its brain (+0x548).
   Evidence:
   - fn_80206100 forwards r3 (8020610c, 8007c198/b4) and returns f1 (8007c1d0, 800996b8..c4).
   - 80099578..88 passes body, hit, dist2 and hit+0x44 in r3,r4,f1,f2. The published callee uses only r3.
   - 80099540..5c and 8009965c..70 use hit+0x20 as an address (Activities_StartRunScared reads floats at 80020660/68).
     80020ed4 has a non-unique catalogue name (also 80020ddc). 800993b4..c4 passes +0x108, hit and +0x104
     as pointers (80134e9c, 80134ebc, 8012713c). +0x548 is the combat manager (character_generated.h).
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
   - bit fields are named by mask (m80 = most significant bit, as MWCC packs them).
   ORIGINAL READS AN UNSET VALUE (CONTRIBUTING "Unset reads"): only shake[0..2] are written; the array reaches
   Activities_StartImpactInAirAtWithVelocity at 80099544..4c, then 800aecc4 and 800aedc0. 800aee1c puts it in r27 and 800af358 reads shake[3].
   ORIGINAL UNDEFINED BEHAVIOUR (kept on purpose, it is what both binaries do): when all ten ring slots are busy the
   post calls the diagnostic 8007bad8 and the stub 8007bb7c, which returns (li r3,1; blr), then sets the slot
   pointer to null and still makes the three stores through it (DOL 8009936c..80 and 80099888..9c, one per inlined
   copy). Xbox: the ring post 0x6ebc0 returns 0 after the diagnostic (0x6ec0d..1a) and 0xf7058..5e store through the
   result without a test. A null guard would add code that is in neither binary. */
#include "refs/tp/libs/dolphin/include/dolphin/types.h"
#define MSL_INLINE inline
#include "refs/tp/libs/PowerPC_EABI_Support/MSL/MSL_C/MSL_Common/Include/cmath"
#include "include/shared/character.h"
#undef MSL_INLINE

namespace {

struct Hit;


struct Hit {
    char p0[0x20];
    V4 v20;
    char p30[8];
    f32 blast_time;
    char p3c[0x44 - 0x3c];
    f32 radius;
    char p48[4];
    Bits8 opts;
};

} // namespace

extern "C" {
extern f32 D_80360434[];
extern int sda_m6630;
extern u8 sda_m7068[2];
f32 Rng_float(int *seed);
void SteeringHelper_look_at(void *, Hit *, f32);
void TargetModule_suspend(void *);
void Activities_StartImpactInAirAtWithVelocity(ActivitySlot *, const V4 &, f32 *, int);
void Activities_StartImpactAnimAt(ActivitySlot *, const V4 &, int);
void Character_KillToStone(Character *, Hit *, f32, f32);
void Activities_StartRunScared(ActivitySlot *, const V4 &, f32, f32);
void Debug_Printf(const char *, ...);
s32 Debug_FlushPrint_stub(void);
}

/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802f4638
   (pointer tables that survived: 0x80325728 and 0x80323264) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* text of the functions that come before this one in the file, in pool order from 0x802f47aa */
static const char *earlierText[1] = {
    "MEDUSA_BEAM_SOUND",
};

static inline void release(MsgRing *ring, int kind) {
    int n;
    for (n = 0; n < 10; n++) {
        MsgSlot *e = &ring->slot[n];
        if (!e->is_free && e->type == kind) {
            e->is_free = 1;
            e->type = 1;
            e->flag = 0;
            ring->live -= 1;
            break;
        }
    }
}

static inline void tell(Hit *h, Character *b) {
    f32 now = D_80360434[0];
    f32 rnd = Rng_float(&sda_m6630);
    CombatManager *br = b->combat_mgr;
    f32 delay = 0.2f * rnd + (h->blast_time - now);
    if (!br->active)
        return;
    if (br->owner->char_type == 0x10) {
        s8 at;
        MsgSlot *m;
        s8 first;
        MsgRing *ring = &br->ring;
        if (ring->posted_types & 0x1000000) release(ring, 0x1000000);
        ring->posted_types |= 0x1000000;
        at = ring->write;
        first = at;
        do {
            m = &ring->slot[at];
            if (m->is_free) {
                m->is_free = 0;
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
        Debug_Printf("+++++++++++++++++++++++++++++++++++++++++++++++++++++++++++++Failed to find a message??????\n");
        Debug_FlushPrint_stub();
        m = 0; /* ring full: the original stores through the null slot below (see header) */
    post:
        m->arg.blast = (struct BlastEntity *)(h);
        m->arg2.on = 0;
        m->flag = 1;
    } else {
        u8 busy = 0;
        if (sda_m7068[1] || sda_m7068[0]) busy = 1;
        if (!busy) {
            SteeringHelper_look_at(((void *)br->steering), h, delay);
            TargetModule_suspend(((void *)br->navigator));
        }
    }
}

static inline void flinch(Hit *h, Character *b) {
    f32 now;
    b->activity.data.flags.half.f1 = 1;
    b->activity.data.flags.half.f4 = 1;
    b->activity.data.flags.half.f11 = 1;
    now = D_80360434[0];
    Activities_StartRunScared(&b->activity, h->v20, h->radius * h->radius, 0.2f * Rng_float(&sda_m6630) + (h->blast_time - now));
}

static inline u8 mode8_or_bit10(Character *b) {
    u8 r = 0;
    if (b->flags5d0.b3 || b->health.mode == 8) r = 1;
    return r;
}

static inline u8 mode2_or_3_or_bit10(Character *b) {
    u8 r = 0;
    if (b->flags5d0.b3 || b->health.mode == 2 || b->health.mode == 3) r = 1;
    return r;
}

extern "C" void Ent_MEDUSA_BLAST_HitBody(Hit *h, Character *b, int mode, f32 range, f32 dist2) {
    if (b->char_type == 0x10) {
        if (b->combat_mgr && mode != 1 && h->opts.b4) tell(h, b);
        return;
    }
    if (mode == 2) {
        if (b->char_type != 0 && !b->flags23a.b1 && dist2 < range * range) {
            f32 shake[4];
            ActivitySlot *rx;
            f32 d = sqrtf(dist2);
            f32 t;
            shake[0] = 0.0f;
            t = (range - d) / range;
            rx = &b->activity;
            shake[1] = 10.0f * t + 5.0f;
            shake[2] = 12.0f * t + 5.0f;
            rx->data.flags.half.f1 = 1;
            rx->data.flags.half.f4 = 1;
            b->activity.data.flags.half.f11 = 1;
            if (t > 0.75f || b->flags234.b0)
                Activities_StartImpactInAirAtWithVelocity(&b->activity, h->v20, shake, 1);
            else
                Activities_StartImpactAnimAt(rx, h->v20, 2);
        }
        return;
    }
    if (mode == 1) {
        if (dist2 < range * range) Character_KillToStone(b, h, dist2, h->radius);
        return;
    }
    if (!b->combat_mgr) return;
    if (mode8_or_bit10(b) || mode2_or_3_or_bit10(b)) {
        if (b->activity.data.id != 0x16) {
            if (!b->state30c.b0 && !b->flags234.b0) flinch(h, b);
            return;
        }
    }
    if (mode == 0 && h->opts.b1 && dist2 < range * range && b->activity.data.id != 0x16 && !b->state30c.b0 &&
        !b->state30c.b1) {
        f32 r = Rng_float(&sda_m6630);
        if (r < 0.3f)
            flinch(h, b);
        else if (r < 0.6f)
            tell(h, b);
    }
}

/* the texts at the end of the pool of this unit; no function of the program reads them */
static const char *unreadText[20] = {
    ".toggle", ".reset", ".minus", ".pf_on", ".pf_off", ".pf_ab", ".pf_ba", ".ladder_on", ".ladder_off",
    ".ladder_up", ".ladder_down", ".limit_up", ".limit_down", ".limiter_limit_up", ".limiter_limit_down", ".remove",
    ".unreachable_on", ".unreachable_off", ".open", ".close",
};

/* CharacterFireParticle_Start_a @ 802769c4  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   GC 80276aac..ad4 uses one indexed base for four colour bytes. The pointer dst names that one element. The buffer offsets 0x100, 0x140 and 0x180 (80220704) bound two arrays of 16 four-byte elements.
   8019a8f8 reads a descriptor through r3 and writes each UV byte. 80276b04..b0c stores float zero to component w using slot stride 16 and offset 12. 80276968/84/90/98 writes the four position components of the result. */
#include "include/game/particle.h"

typedef struct { u8 bytes[4]; } Colour;
typedef struct { u8 attr[4]; s16 level; f32 size; StepVector at; } KeyResult;
typedef struct { const void *from, *to; } KeyPair;
typedef struct { char p0[0x10]; KeyPair pair; } KeySet;
typedef struct {
    StepVector at;
    Handle *slot;
    f32 size;
    u8 alpha, repeat0, repeat1, variant;
    s16 level;
} Particle;

void CharacterFireParticle_RandomSettings(const void *, const void *, KeyResult *, Colour *, const u8 *);
void SpriteSheet_GetFrameRect(const void *descriptor, u32 channel, UVRect *uv);

static inline UVRect *uv_at(Rects16 *rects, u16 i) { return &rects->m[i]; }
static inline u8 *colour_at(u8 (*colours)[16][4], u16 i) { return (*colours)[i]; }
static inline f32 *slot_w(Handle *h) { return &h->buf->pos[h->idx].w.f; }

void CharacterFireParticle_Start_a(Particle *o, const V3 *pos, const void *descriptor, const KeySet *keys)
{
    Colour colour;
    u8 flags[8];
    KeyResult state;
    u8 *dst;
    flags[7] = flags[6] = flags[5] = flags[4] = flags[3] = flags[2] = flags[1] = flags[0] = 0;
    CharacterFireParticle_RandomSettings(keys->pair.from, keys->pair.to, &state, &colour, flags);
    v3_copy(&o->at.xyz, &state.at.xyz);
    o->at.w = state.at.w;
    o->size = state.size;
    o->alpha = colour.bytes[3];
    o->repeat0 = o->repeat1 = state.attr[1];
    o->variant = state.attr[3];
    o->level = state.level;
    o->size = state.size;
    SpriteSheet_GetFrameRect(descriptor, 0, uv_at(&o->slot->buf->x100, o->slot->idx));
    dst = colour_at(&o->slot->buf->col, o->slot->idx);
    dst[0] = colour.bytes[0];
    dst[1] = colour.bytes[1];
    dst[2] = colour.bytes[2];
    dst[3] = colour.bytes[3];
    v3_copy(&slot_of(o->slot)->p, pos);
    *slot_w(o->slot) = 0.0f;
}

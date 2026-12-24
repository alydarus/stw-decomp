/* DeathfogField_Update @ 80209b74  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra).
   Caller 0x80208c10 tests the result byte. 0x80209cb8/c4 store the count to one stack word, read with lfs at
   0x80209cd4; the second loop repeats this at 0x80209e20/2c/3c. The C union transfers the packed bits.
   r25 counts in the kill loop and holds the handle across both RNG calls (0x80209c98 and 0x80209e00).
   0x80209c5c/68 use the 0x20-byte glow stride; 0x80209c84..90 tests the timer result as a byte. */
#include "include/game/inl_shared.h"
#include "refs/tp/libs/dolphin/include/dolphin/types.h"

typedef struct { f32 x, y, z; } V3;
typedef union Word { u32 u; f32 f; } Word;
typedef struct { V3 p; Word w; } Slot;
typedef struct { Slot pos[16]; } PBuf;
typedef struct { PBuf *buf; u16 x4; u16 idx; } Handle;
typedef enum Res { KEEP, DONE } Res;
typedef struct Glow {
    char p0[0xc];
    f32 left;
    char p10[0xc];
    u8 tone;
    char p1d[3];
} Glow;
typedef struct { Glow m[120]; } Glows;
typedef struct Field {
    u8 stopping;
    f32 fade;
    char p8[4];
    f32 strength;
    char p10[0x10];
    char *sys;
    char p24[0x204 - 0x24];
    Glows glow;
    Handle *h[120];
} Field;

extern f32 D_80360434[];
extern f32 sda_m7528;
extern int sda_m6630;
int Rng_range(int *, int, int);
void PageTable_RemoveUse(char *, Handle *);
void PageTable_AddUse(char *, Handle *);
void DeathfogField_UpdateInnerParticle(Field *, u32, f32);
void DeathfogField_UpdateOuterParticle(Field *, u32, f32);
int DeathfogField_Update(Field *s, f32 dt);

static inline Word *word_of(Handle *h) { return &h->buf->pos[h->idx].w; }
static inline Glow *glow_at(Glows *a, u32 k) { return &a->m[k]; }

static inline u8 glow_tick(Glow *g, f32 dt)
{
    Res r;
    f32 t = g->left - dt;
    g->left = t;
    if (t <= 0.0f)
        r = DONE;
    else
        r = KEEP;
    return r;
}

int DeathfogField_Update(Field *s, f32 dt)
{
    u32 i;
    Handle *e;
    if (s->stopping) {
        f32 t = s->fade - D_80360434[1];
        s->fade = t;
        if (t <= 0.0f) {
            for (i = 0; i < 120; i++) {
                Slot *v;
                e = s->h[i];
                v = &e->buf->pos[e->idx];
                if (v->w.u != 0xffffffff) {
                    v->w.u = 0xffffffff;
                    PageTable_RemoveUse(s->sys + 0xc, e);
                }
            }
            return 0;
        }
    }
    for (i = 0; i < 80; i++) {
        if (word_of(s->h[i])->u == 0xffffffff) {
            Glow *g = glow_at(&s->glow, i);
            if (s->stopping == 0 && glow_tick(g, dt)) {
                int r;
                Word packed;

                e = s->h[i];
                r = Rng_range(&sda_m6630, 200, 300);

                packed.u = r;
                packed.u |= packed.u << 16;
                word_of(e)->f = packed.f;
                PageTable_AddUse(s->sys + 0xc, e);
                g->tone = 0x40 + (u8)rndi(64.0f * (1.0f - (f32)r / 300.0f));
            }
        } else {
            DeathfogField_UpdateInnerParticle(s, i, dt);
        }
    }
    for (; i < 120; i++) {
        if (word_of(s->h[i])->u == 0xffffffff) {
            Glow *g = glow_at(&s->glow, i);
            if (s->stopping == 0 && glow_tick(g, dt)) {
                int r;
                Word packed;

                e = s->h[i];
                r = Rng_range(&sda_m6630, 20, 80);

                packed.u = r;
                packed.u |= packed.u << 16;
                word_of(e)->f = packed.f;
                PageTable_AddUse(s->sys + 0xc, e);
                g->tone = 0x40 + (u8)rndi(64.0f * (1.0f - (f32)r / 300.0f));
            }
        } else {
            DeathfogField_UpdateOuterParticle(s, i, dt);
        }
    }
    s->strength = s->strength + 0.01f * sda_m7528;
    if (s->strength > 1.0f)
        s->strength = 1.0f;
    return 1;
}

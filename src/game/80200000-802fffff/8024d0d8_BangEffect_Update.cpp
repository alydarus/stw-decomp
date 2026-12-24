/* BangEffect_Update @ 8024d0d8  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; from the DOL and the Xbox build); polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
   Externs as the binary shows (issue #14):
   Rng_range(int *, int, int): 0x80206140 passes r3..r5 untouched to 0x8007c218, which updates the seed word at 0(r3),
     reads r4/r5 as the range and returns r3; Xbox 0x107b70 takes the seed in ecx and two stack arguments.
   PageTable_AddUse(char *, Em *): 0x8019a710 keeps r4 untouched into 0x8019a7c0, which reads the halfword at +4 of it.
   BangParticle_Update: Xbox pair 0x45100 reads the scale float as its 4th stack argument (+0x14) and the flag byte as the
     5th (+0x18), so the floats come before (flag, out); ABI-equivalent to the published order.
   Xbox partner 0x45c70. key(): both call sites on the Xbox (0x45da6..0x45dc6 and 0x45e7c..0x45e9c) index
   the vertex twice and read the high half (+0xe) and the low half (+0xc) of its word separately; written the same
   way, MWCC folds them into the DOL lwzx + rlwimi and schedules the two handle decodes as the DOL does.
   Grey call, Arr<T, N>: the DOL forms &pts[i] / &e2[i] as (s + i * size) and then + offset in the same register
   (8024d14c/8024d164, 8024d1dc..8024d1e4, 8024d204/8024d214); with native arrays the offset folds into the index
   (177 words). The same shape recurs where this class is used elsewhere: 8024cf0c..8024cf14 (&pts[i] passed to
   8024d398, published only with opt_propagation off and char * casts) and, in another unit, the pickup pool
   8017be18..8017be20 (exact with the same Arr template) and 801c52ac..801c52b0 (published with opt_propagation
   off). One array template explains all of them without pragmas. 
   Caller 8024c780 names BangEffect_Update. The high half of the key is shifted as an unsigned word. */
/* Item of the effect 80193aec calls "bang" (type 0x1c, set up by 80192a3c).
   time: stops at 0.2. alpha_scale: 8024d4c4 multiplies the speed by it for the alpha. end_size: size 8024d4c4 gives a
   sprite as it slows down. sprites: the two Sprite records of the pool (8024c8f8). */
#include "match/ctx.h"
#include "include/shared/sprite_ref.h"

template <class T, int N> struct Arr { T m[N]; T &operator[](int i) { return m[i]; } };
struct V3 { f32 x, y, z; };
struct V4 { V3 p; u32 w; };
struct C4 { u8 r, g, b, a; };
struct Buf { V4 pos[16]; int x100[16]; C4 col[16]; };
struct Em { Buf *buf; u16 x4; u16 idx; };
struct Pt { V3 v; SpriteRef sprite;
    Em *em() { return SPRITE_REF_GET_LIVE(Em, sprite); } };
struct O { V3 p; SpriteRef sprite; V3 q; f32 x1c;
    Em *em() { return SPRITE_REF_GET_LIVE(Em, sprite); } };
struct T0 { f32 x0; f32 x4; f32 x8; };
struct Sprite { char p[0x1c]; };
struct S {
    u8 x0;
    Sprite *sprites;
    char *x8;
    f32 time, alpha_scale, end_size;
    char p18[0x3c - 0x18];
    Arr<Pt, 32> pts;
    Arr<O, 2> e2;
};
static inline int rnd(f32 t) { return t >= 0.0f ? (int)(t + 0.5f) : (int)(t - 0.5f); }
static inline u32 key(Em *e) { return (u32)(u16)(e->buf->pos[e->idx].w >> 16) << 16 | (u16)e->buf->pos[e->idx].w; }
extern "C" {
extern f32 sda_m8000;
extern T0 D_80360434;
extern int sda_m6630;
u8 BangParticle_Update(Pt *p, f32 damp, f32 k, f32 t, f32 dt, u8 flag, char *out);
int Rng_range(int *seed, int lo, int hi);
u8 BangSmoke_Update(O *p, int n, u8 flag, u8 upd, char *out, f32 damp, f32 dt);
void PageTable_AddUse(char *p, Em *e);
}
void BangSmoke_Start(O *o, const V3 *v, const V3 *p, u32 k, const C4 *c, void *q);

extern "C" u8 BangEffect_Update(S *s, u8 flag, f32 dt) {
    u8 r;
    int j;
    f32 t;
    int i;
    s->time += dt;
    if (s->time > 0.2f) s->time = 0.2f;
    r = 0;
    t = 0.19999999f * (s->time / 0.2f) + 0.7f;
    for (i = 0; i < 32; i++) {
        if (BangParticle_Update(&s->pts[i], t, s->end_size, s->alpha_scale, dt, flag, s->x8)) r = 1;
    }
    if (s->x0) {
        if (!SPRITE_REF_IS_USED(s->pts[0].sprite) && s->pts[0].em()->buf->col[s->pts[0].em()->idx].a < 0x3c) {
            SPRITE_REF_SET_USED(s->pts[0].sprite);
            for (j = 0; j < 2; j++) {
                Pt *p = &s->pts[j * 8];
                if (SPRITE_REF_IS_LIVE(p->sprite)) {
                    u8 v = Rng_range(&sda_m6630, 0x37, 0x4b);
                    C4 c = { v, v, v, 1 };
                    Em *ke = s->pts[j].em();
                    Em *pe = p->em();
                    O *e = &s->e2[j];
                    BangSmoke_Start(e, &pe->buf->pos[pe->idx].p, &p->v, key(ke), &c, &s->sprites[1]);
                    PageTable_AddUse(s->x8 + 0xc, e->em());
                }
            }
        }
        {
            f32 m = sda_m8000 * D_80360434.x0;
            u8 par = rnd(m) & 1;
            int k;
            t *= 1.075f;
            for (k = 0; k < 2; k++) {
                Em *ke = s->pts[k * 2].em();
                if (BangSmoke_Update(&s->e2[k], key(ke) << 1, par, flag, s->x8, t, dt)) r = 1;
            }
        }
    }
    return r;
}

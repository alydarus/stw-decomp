/* 801a5d50 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func ParticleEmitter_StepAndRecord */
//CPP
#include "match/ctx.h"

// Particle emitter step: start new particles, then move the running ones.
// Arr: the fixed arrays are a small array class. The DOL keeps p + k * 4 in a register and uses 0x52 / 0x54 as the
// offset (0x801a5e7c, 0x801a5eb4, 0x801a5ebc); a plain member array adds the 0x52 into the pointer first.
// The slot time is stored twice (sth at 0x801a61f8 and 0x801a6200). A finished entry gets the whole number -1 in its w (stwx 0x801a6238).
typedef unsigned char u8;
typedef unsigned short u16;
typedef short s16;
typedef float f32;
typedef unsigned int u32;
struct Col { u8 r, g, b, a; };
struct V3 { f32 x, y, z; char pad[4]; V3() {} V3(f32 a, f32 b, f32 c) : x(a), y(b), z(c) {} V3(const V3 &o) : x(o.x), y(o.y), z(o.z) {} V3 operator+(const V3 &o) const { return V3(x + o.x, y + o.y, z + o.z); } };
struct V4 { f32 x, y, z, w; V4() {} V4(const V4 &o) : x(o.x), y(o.y), z(o.z), w(o.w) {} };
struct Box { V4 a, b; };
struct Ent { Box box; u16 t0, dur; };
struct Def { char p0[8]; f32 lo[4]; f32 hi[3]; char p24[4]; int mode; char p2c[0x34 - 0x2c]; int loops; char p38[4]; int nent; Ent *ent; };
template <class T, int N> struct Arr { T s[N]; T &operator[](int i) { return s[i]; } };
struct Pd { Arr<V4, 16> pos; Arr<Col, 16> c0; Arr<Col, 16> c1; Arr<u8, 16> angle; };
struct Buf { Pd *d; char p4[2]; u16 idx; };
struct Slot { u16 t, end; void set(u16 a, u16 b) { t = a; end = a + b; } };
struct Frm { f32 x, y, z, w; Col c0; Col c1; u8 angle; char p19[7]; };
struct Src { char p0[0xc]; Def *defs; u16 *map; Frm *frm; Def *GetDef(u16 i) { return &defs[i]; } };
struct Ctx { f32 a, b, c, d, e, f, g; int h;
    Ctx() {}
    Ctx(const Ctx &o) : a(o.a), b(o.b), c(o.c), d(o.d), e(o.e), f(o.f), g(o.g), h(o.h) {}
    Ctx &operator=(const Ctx &o) { a = o.a; b = o.b; c = o.c; d = o.d; e = o.e; f = o.f; g = o.g; h = o.h; return *this; } };
struct S34 { s16 a, b, c; Ctx ctx; f32 h; int i, j;
    S34() {}
    S34(const S34 &o) : a(o.a), b(o.b), c(o.c), ctx(o.ctx), h(o.h), i(o.i), j(o.j) {} };
struct Rng { int a; };
static inline void SetC1(Pd *d, int i, Col c, f32 a) { c.a = (u8)(c.a * a); d->c1[i] = c; }
static inline u32 Key(Slot *s) { return ((u32)s->t << 16 | s->end); }
static inline u32 KeyTime(Slot *s, u16 &t) { t = s->t; return (u32)t << 16 | s->end; }
/* Names: ParticleEmitter_IsEmissionDue 801a75e8 counts next_emission and the pause between two bursts down; ParticleEmitter_Start
   801a6be0 sets the points and the chain; angle as in 801a89a8 */
struct P {
    int cnt; char p4[4]; s16 free; s16 cur; char pc[4]; int idx; V3 pos; s16 nslot; s16 live; f32 alpha;
    char p2c[0x34 - 0x2c]; f32 next_emission, pause, pause_left; char p40[4]; s16 emitted; char p46[0x52 - 0x46];
    Arr<Slot, 16> slot; char p92[2]; Arr<Buf *, 16> buf; char pd4[4]; int first_point; int points; void *obj; char pe4[4]; void *prev;
    Buf *GetBuf(u32 i) { return buf[i]; }
};
extern "C" f32 sda13_m7528;
extern "C" Rng sda13_m6630;
extern "C" const f32 sda2_m5110;
extern "C" u8 ParticleEmitter_IsEmissionDue(P *, f32);
extern "C" int Rng_range(Rng *, int, int);
extern "C" f32 Rng_float(Rng *);
extern "C" V3 PointCloud_GetPoint(void *, u16);
extern "C" void Extent_AddBox(Ctx *, Box *);
extern "C" void IndexArray_SwapRandomPair(void *);
extern "C" S34 ParticleEmitter_SaveState(P *);
extern "C" void Push__24ParticleEmitterStateListFRC1E(void *, S34 *);
static inline void SetPos(Buf *b, const V3 &q) { V4 *d = &b->d->pos[b->idx]; d->x = q.x; d->y = q.y; d->z = q.z; }
static inline void Move(V4 *a, const V3 &q) { a->x += q.x; a->y += q.y; a->z += q.z; }
static inline void MoveBox(Box *x, const V3 &q) { Move(&x->a, q); Move(&x->b, q); }
extern "C" void ParticleEmitter_StepAndRecord(P *p, Src *s, void *out, Ctx *ctx);
void ParticleEmitter_StepAndRecord(P *p, Src *s, void *out, Ctx *ctx)
{
    f32 dt = sda13_m7528;
    Def *def = s->GetDef(p->idx);
    u16 i;
    for (i = 0; i < def->loops; i++) {
        if (ParticleEmitter_IsEmissionDue(p, dt)) {
            int n;
            bool ok;
            int j;
            if (def->mode != 2) n = 1; else n = p->points;
            ok = p->live < p->nslot;
            for (j = 0; j < n && ok; j++) {
                int k = 0;
                u32 m = 0;
                int fr = p->free;
                if (fr != -1) {
                    ok = 1;
                    k = fr;
                    p->free = -1;
                } else {
                    ok = 0;
                    for (; m < p->nslot; m++) {
                        if (Key(&p->slot[m]) == 0xffffffff) { ok = 1; break; }
                        k++;
                    }
                }
                if (ok) {
                    Slot &sl = p->slot[k];
                    int r = 0;
                    Ent *e;
                    if (def->nent > 1) r = Rng_range(&sda13_m6630, 0, def->nent - 1);
                    e = &def->ent[r];
                    sl.set(e->t0, e->dur);
                    f32 ox, oy, oz;
                    ox = def->lo[0] + Rng_float(&sda13_m6630) * (def->hi[0] - def->lo[0]);
                    oy = def->lo[1] + Rng_float(&sda13_m6630) * (def->hi[1] - def->lo[1]);
                    oz = def->lo[2] + Rng_float(&sda13_m6630) * (def->hi[2] - def->lo[2]);
                    {
                        Buf *b;
                        V3 q;
                        q = p->pos + V3(ox, oy, oz) + PointCloud_GetPoint(p->obj, p->cur);
                        b = p->GetBuf(k);
                        SetPos(b, q);
                        Box bx = def->ent[r].box;
                        MoveBox(&bx, q);
                        Extent_AddBox(ctx, &bx);
                    }
                    if (j == 0 || def->mode == 2) {
                        if (++p->cur >= (s16)(p->first_point + p->points)) p->cur = p->first_point;
                    }
                    p->live++;
                }
            }
            if (def->mode == 2) {
                p->next_emission = sda2_m5110;
                p->emitted = 0;
                p->pause_left = p->pause;
            }
        }
        {
            Buf *b;
            Frm *f;
            s32 live;
            s16 k;
            p->cnt = 0;
            live = p->live;
            for (k = 0; k < p->nslot && live != 0; k++) {
                u16 t;
                if (KeyTime(&p->slot[k], t) != 0xffffffff) {
                    b = p->GetBuf(k);
                    f = &s->frm[s->map[t]];
                    live--;
                    {
                        V4 *v = &b->d->pos[b->idx];
                        v->x += f->x; v->y += f->y; v->z += f->z;
                    }
                    b->d->pos[b->idx].w = f->w;
                    b->d->angle[b->idx] = f->angle;
                    { Col &c = b->d->c0[b->idx]; c.r = f->c0.r; c.g = f->c0.g; c.b = f->c0.b; c.a = f->c0.a; }
                    SetC1(b->d, b->idx, f->c1, p->alpha);
                    p->cnt++;
                    u16 n = ++p->slot[k].t;
                    p->slot[k].t = n;
                    if (n >= p->slot[k].end) {
                        p->slot[k].t = p->slot[k].end = 0xffff;
                        p->free = k;
                        *(int *)&b->d->pos[b->idx].w = -1;
                        p->live--;
                    }
                }
            }
        }
        if (def->mode == 1 && p->prev == 0) {
            if (p->obj) IndexArray_SwapRandomPair(p->obj);
        }
    }
    {
        S34 st = ParticleEmitter_SaveState(p);
        st.ctx = *ctx;
        Push__24ParticleEmitterStateListFRC1E(out, &st);
    }
}

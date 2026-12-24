/* ShrineGlow_Start @ 80225b28  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; review and fixes: GPT-6.2 Astra; from the DOL)
   AI-generated. Starts an emitter at *p: resets its counters (x10 = 1, both timers from the table D_80339b84),
   registers it with DistanceFade_Update, sets an 8x8x8 box whose corner is p - 4, and for both particle handles: a random
   spin byte, re-links the handle (PageTable_AddUse), writes colour cols[kind] (green or blue) and the position with
   w = 0, a random byte at x180 and hands the slot word at x100 to SpriteSheet_GetFrameRect on channel 3. Returns x2c.
   Rewrite of the old source without its optimisation pragma (same behaviour including the unset box.w).
   Same particle buffer types as 8024d398 / 801a2d54.
   Constants checked in the DOL .sdata2: 4.0 (r2-0x3b38), 8.0 (r2-0x3b34), 0.0 (r2-0x3b50); the colour table
     (0x64c86464, 0x6464ff64) is copied from r2-0x3b40 to 8(r1) after the box is written (80225c20..80225c30).
   Box: w is stored from f29, which is never written (80225c10), the 3-argument V4 plus operator= form.
   Grey call, Arr<T, N>: the buffer arrays are reached as buf + idx*k first and the member offset in the
     displacement: col at 0x140 (80225c8c..80225c94), x180 (80225cfc..80225d00), x100 (80225d14..80225d18);
     plain arrays fold the offset into the index.
   ORIGINAL READS UNSET VALUES: 80225c10 stores incoming f29 as box.w with no assignment. Xbox 1622d9/1622f6 constructs xyz and copies four floats. 
   8019a7d0 consumes the handle passed via 80225c68/70; 8019a8f8 reads the descriptor in r3 and four byte outputs are written through r5. */
#include "match/ctx.h"
#include "include/gc_types.h"

template <class T, int N> struct Arr { T m[N]; T &operator[](u32 k) { return m[k]; } };
struct BoxCorner {
    Vec3 point;
    f32 w;
    BoxCorner(f32 x, f32 y, f32 z) { point.x = x; point.y = y; point.z = z; }
    BoxCorner &operator=(const BoxCorner &v) { point = v.point; w = v.w; return *this; }
};
struct C4 { u8 r, g, b, a; };
struct Buf { Vec4 pos[16]; Arr<u32, 16> uv; Arr<C4, 16> col; Arr<u8, 16> angle; };
struct Handle {
    Buf *buf; u16 x4; u16 idx;
    void set_col(const C4 &c) { C4 &d = buf->col[idx]; d.r = c.r; d.g = c.g; d.b = c.b; d.a = c.a; }
    void set_pos(const Vec3 *p) { Vec4 &d = buf->pos[idx]; d.x = p->x; d.y = p->y; d.z = p->z; }
};
struct ShrineGlow {
    u8 ending; char p1[3]; int kind; int strength; int next_strength; int state; u16 start_size; char p16[2]; f32 duration; f32 time_left; Vec3 at; int index;
    char p30[4]; f32 spin[2]; Handle *h[2]; char *store; BoxCorner box; Vec3 size; char p64[4]; char fade[0xc]; const void *sheet;
};
extern "C" {
extern struct Camera { char p0[0x1c]; Vec3 eye; } D_803849c8;
extern f32 D_80339b84[];
extern int sda_m6630;
int DistanceFade_Update(void *, const Vec3 *, const void *);
void PageTable_AddUse(char *, Handle *);
int Rng_range(int *, int, int);
void SpriteSheet_GetFrameRect(const void *, u32, u32 *);
int ShrineGlow_Start(ShrineGlow *o, const Vec3 *p, int kind, int a);
}
int ShrineGlow_Start(ShrineGlow *o, const Vec3 *p, int kind, int a)
{
    Handle *e;
    o->at = *p;
    o->ending = 0;
    o->kind = kind;
    o->next_strength = a;
    o->strength = a;
    o->start_size = 0;
    o->state = 1;
    o->duration = o->time_left = D_80339b84[o->state];
    DistanceFade_Update(o->fade, &o->at, &D_803849c8.eye);
    o->box = BoxCorner(o->at.x - 4.0f, o->at.y - 4.0f, o->at.z - 4.0f);
    o->size.x = 8.0f;
    o->size.y = 8.0f;
    o->size.z = 8.0f;
    C4 cols[2] = { { 0x64, 0xc8, 0x64, 0x64 }, { 0x64, 0x64, 0xff, 0x64 } };
    const C4 &c = cols[kind];
    const void *l = o->sheet;
    u32 i;
    for (i = 0; i < 2; i++) {
        o->spin[i] = (u8)Rng_range(&sda_m6630, 0, 0xff);
        e = o->h[i];
        PageTable_AddUse(o->store + 0xc, e);
        e->set_col(c);
        e->set_pos(&o->at);
        e->buf->pos[e->idx].w = 0.0f;
        u8 r = Rng_range(&sda_m6630, 0, 0xff);
        e->buf->angle[e->idx] = r;
        SpriteSheet_GetFrameRect(l, 3, &e->buf->uv[e->idx]);
    }
    return o->index;
}

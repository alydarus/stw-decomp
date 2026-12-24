/* CharacterFireParticle_Start_b @ 80276b24  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
   GC 80276bf4..c1c uses one indexed base for four colour bytes. The buffer offsets 0x100, 0x140 and 0x180 (80220704) bound two arrays of 16 four-byte elements.
   8019a8f8 reads a descriptor through r3 and writes each UV byte. 80276c4c..c54 stores float zero to component w using slot stride 16 and offset 12. Rng_range updates its seed word at 8007c23c. The handle survives Rng_range in r29 at 80276bb4. */
typedef float f32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef short s16;
typedef unsigned char u8;
template <class T, int N> struct Arr {
    T m[N];
    T &operator[](int i) { return m[i]; }
};
struct V3 { f32 x, y, z; };
struct V4 {
    V3 p;
    f32 w;
    V4 &operator=(const V4 &v) { p.x = v.p.x; p.y = v.p.y; p.z = v.p.z; w = v.w; return *this; }
};
struct C4 { u8 r, g, b, a; };
struct UVRect { u8 bytes[4]; };
struct Block {
    V4 pos[16];
    Arr<UVRect, 16> data;
    Arr<C4, 16> col;
    u8 x180[16];
    void set_col(int i, const C4 *c)
    {
        C4 &d = col[i];
        d.r = c->r;
        d.g = c->g;
        d.b = c->b;
        d.a = c->a;
    }
    void set_pos(int i, const V3 *v)
    {
        V3 *d = &pos[i].p;
        d->x = v->x;
        d->y = v->y;
        d->z = v->z;
    }
};
struct Slot {
    Block *blk;
    u16 x4;
    u16 idx;
    f32 &w() { return blk->pos[idx].w; }
};
struct Key;
struct State { u8 x0, x1, x2, x3; s16 x4; f32 size; V4 pos; };
struct Flags {
    u8 b[8];
    Flags() { b[7] = b[6] = b[5] = b[4] = b[3] = b[2] = b[1] = b[0] = 0; }
};
struct Keys { const Key *from; const Key *to; };
struct Particle { V4 pos; Slot *slot; f32 size; u8 x18, x19, x1a, x1b; s16 x1c; };

extern "C" int sda_m6630;

extern "C" {
void CharacterFireParticle_RandomSettings(const Key *a, const Key *b, State *s, C4 *c, const Flags *fl);
int Rng_range(int *seed, int lo, int hi);
void SpriteSheet_GetFrameRect(const void *node, u32 chan, UVRect *data);
void CharacterFireParticle_Start_b(Particle *o, const V3 *v, const void *node, const Keys *k, const Flags *fl);
}

void CharacterFireParticle_Start_b(Particle *o, const V3 *v, const void *node, const Keys *k, const Flags *fl)
{
    C4 c;
    State s;
    CharacterFireParticle_RandomSettings(k->from, k->to, &s, &c, fl);
    o->pos = s.pos;
    o->size = s.size;
    o->x18 = c.a;
    o->x19 = o->x1a = s.x1;
    o->x1b = s.x3;
    o->x1c = s.x4;
    o->size = s.size;
    Slot *sl = o->slot;
    u32 chan = Rng_range(&sda_m6630, 0, 2);
    SpriteSheet_GetFrameRect(node, chan, &sl->blk->data[sl->idx]);
    o->slot->blk->set_col(o->slot->idx, &c);
    o->slot->blk->set_pos(o->slot->idx, v);
    o->slot->w() = 0.0f;
}

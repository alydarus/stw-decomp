/* PathCache_Load @ 8008d79c  EXACT GC/2.7 - gama20000 (AI-generated: Gemini 4 Carbon; reviewed by GPT-6.3 Astra) */
/* Looks up a cached path between nodes (a, b) in the path cache at D_80477dc4 (-0x7ebc(r13)) and populates the
   walker's 25-node path buffer at +0x0c (path[0] = a, path[n - 1] = b, interior nodes path[1..n - 2] copied from
   cache->data[start..]), setting +0x62 = 0, +0x64 = a, +0x66 = b, +0x68 = -1, +0x6a = n and +0x6c = 1.
   Evidence:
   - Entry / Cache layout, lookup() and swap_slots() match exact sibling 0x8008d138 (same hash 7 * b + a, 1024-slot
     linear probe and 2-word swap when !e->f.locked).
   - Walker layout (+0x0c path[25] up to 23 interior nodes + 2 endpoints before V4 at +0x40/+0x50, +0x64..+0x6c)
     matches exact neighbours 0x80089b40 and 0x8008a068 (GC 0x800854fc..0x8008557c).
   - Grey-area call: Path::operator[](u32) reproduces the base-first add + +0x0c halfword store displacement
     across path[0], path[n - 1] and path[j] (also seen in sibling cache writer 0x8008d400 and path consumers
     0x800854fc, 0x8008a068, 0x8008d79c). */
/* The data is trusted: 0x800854fc-557c bounds a path to 23 interior nodes plus both ends. path[n - 1] is written before
   the loop test (0x8008d8ac-8d0) and neither the cache index nor the destination is checked (0x8008d8f8-8fc), as in
   the DOL. Entry is read both as fields and as two words (union, compiler-specific in C++): the DOL swaps two words
   (0x8008d838-854, 0x8008d1d0-1ec). */
#include "match/ctx.h"

struct Path_8008d79c {
    s16 m[25];
    s16 &operator[](u32 i) { return m[i]; }
};

union Entry_8008d79c {
    struct {
        u16 x, y;
        u16 start;
        u16 len : 10;
        u16 locked : 1;
        u16 used : 1;
        u16 spare : 4;
    } f;
    u32 w[2];
};

struct Cache_8008d79c {
    Entry_8008d79c slots[1024];
    s16 data[0x554];
    s16 count;
    s16 top;
};

struct Walker_8008d79c {
    char p0[0xc];
    Path_8008d79c path;
    char p3e[0x62 - 0x3e];
    s16 x62;
    s16 x64;
    s16 x66;
    s16 x68;
    s16 x6a;
    u8 x6c;
};

extern "C" Cache_8008d79c *D_80477dc4;

static inline void swap_slots(Entry_8008d79c *a, Entry_8008d79c *b) {
    u32 w1, w0;
    w0 = a->w[0];
    w1 = a->w[1];
    a->w[0] = b->w[0];
    a->w[1] = b->w[1];
    b->w[0] = w0;
    b->w[1] = w1;
}

static inline Entry_8008d79c *lookup(Cache_8008d79c *c, int x, int y, u32 home) {
    Entry_8008d79c *e = &c->slots[home];
    int k;
    if (!e->f.used)
        return e;
    if (e->f.x == x && e->f.y == y)
        return e;
    for (k = 1; k < 0x400; k++) {
        Entry_8008d79c *f = &c->slots[(home + k) & 0x3ff];
        if (!f->f.used || (f->f.x == x && f->f.y == y)) {
            if (!e->f.locked) {
                swap_slots(f, e);
                return e;
            }
            return f;
        }
    }
    return e;
}

static inline int load_cached(s16 a, s16 b, Walker_8008d79c *q) {
    Cache_8008d79c *t = D_80477dc4;
    int hash = 7 * b + a;
    Entry_8008d79c *e = lookup(t, a, b, hash & 0x3ff);
    if (!e->f.used)
        return 5;
    s16 base = e->f.start;
    s16 n = e->f.len;
    q->x62 = 0;
    q->x64 = a;
    q->x66 = b;
    q->x68 = -1;
    q->x6c = 1;
    q->x6a = n;
    q->path[0] = a;
    int m = n - 1;
    q->path[m] = b;
    for (int j = 1; j < n - 1; j++) {
        q->path[j] = t->data[base];
        base++;
    }
    return 1;
}

extern "C" bool PathCache_Load(s16 a, s16 b, Walker_8008d79c *q) {
    return load_cached(a, b, q) == 1;
}

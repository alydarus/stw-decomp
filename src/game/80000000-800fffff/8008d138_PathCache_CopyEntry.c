/* PathCache_CopyEntry @ 8008d138  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra).
   Caller 0x8008d5cc passes the two caches in r3/r6. The swaps at 0x8008d1d0..ec and 0x8008d2d8..f4 move two words.
   The C union gives each eight-byte entry word alignment and exposes the same storage as fields or two u32s.
   GC forms 7*y+x once and uses separate masks for the source and destination lookups. */
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;

typedef union Entry {
    struct {
        u16 x, y;
        u16 start;
        u16 len : 10;
        u16 locked : 1;
        u16 used : 1;
        u16 spare : 4;
    } f;
    u32 w[2];
} Entry;

typedef struct Cache {
    Entry slots[1024];
    s16 data[0x554];
    s16 count;
    s16 top;
} Cache;

int PathCache_CopyEntry(Cache *dst, s16 x, s16 y, Cache *src);

static inline void swap_slots(Entry *a, Entry *b)
{
    u32 w1, w0;
    w0 = a->w[0];
    w1 = a->w[1];
    a->w[0] = b->w[0];
    a->w[1] = b->w[1];
    b->w[0] = w0;
    b->w[1] = w1;
}

static inline Entry *lookup(Cache *c, int x, int y, u32 home)
{
    Entry *e = &c->slots[home];
    int k;
    if (!e->f.used)
        return e;
    if (e->f.x == x && e->f.y == y)
        return e;
    for (k = 1; k < 0x400; k++) {
        Entry *f = &c->slots[(home + k) & 0x3ff];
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

int PathCache_CopyEntry(Cache *dst, s16 x, s16 y, Cache *src)
{
    int hash = 7 * y + x;
    u32 home = (x + 7 * y) & 0x3ff;
    Entry *e = lookup(src, x, y, hash & 0x3ff);
    s16 pos, n;
    Entry *d;
    int k;
    if (e->f.locked)
        return 4;
    e->f.locked = 1;
    n = e->f.len;
    pos = dst->top;
    if ((u32)(pos + n) >= 0x554)
        return 3;
    if ((u32)dst->count >= 0x155)
        return 2;
    d = lookup(dst, x, y, home);
    d->f.start = pos;
    d->f.x = x;
    d->f.y = y;
    d->f.used = 1;
    d->f.locked = 0;
    d->f.len = n;
    for (k = 0; k < n - 2; k++)
        dst->data[pos + k] = src->data[e->f.start + k];
    dst->top = pos;
    dst->count++;
    return 0;
}

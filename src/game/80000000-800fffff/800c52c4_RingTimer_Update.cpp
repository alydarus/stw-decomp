/* 800c52c4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Update__9RingTimerFv; polished by CosmicDaddy420 (AI-generated: Claude Opus 5.5)
   Polish: block fields named after this file's own accessors (+0x100 uv, +0x140 colour, +0x180 angle); getters renamed to match. Layout unchanged. */
//CPP

/* The ring that shows how long a power still lasts, in one frame. PlayerProgress (80055858) sets it through 800c529c: which power, the time left and
   the full time; whoever ends first is shown. The ring is laid out of one to four corner pieces, the last one turned to where the time ends. After
   drawing, the power is taken back to NO_POWER, so it has to be set again for the next frame.
   Sprites lie in blocks of 16; k and h are the present one, NEXT goes on to the next. Pieces 1, 3, 4, 5 are the ring, 0, 2 and 6 the icon.
   No Xbox twin. Vertex class and uv(const C4 &) as in the exact siblings 800c3b40, 800c723c and 800d2194.
   Evidence for the grey-area forms:
   - colour is a local colour object filled by set() in each case: the DOL keeps .r .g .b .a in r30..r27 (mr r28,r29 for the
     equal bytes at 800c53cc).
   - corner 0 of the ring writes the colour with the byte setter (rgba), the later corners with the plain struct copy (colour),
     the same split as in 800c3b40, where the byte reloads show the plain copy. Here the colour is in registers, so the split
     shows only in instruction order (k * 4 and li 0x80 before the z store of the next corner): inferred, no twin.
   - find() for the first icon vertex: the DOL keeps index and slot in two registers there (800c53f4) and in one for the next
     two (800c5444, 800c5494); same locator as 800c3b40. */
#include "match/ctx.h"

typedef float f32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef short s16;
struct C4 { u8 r, g, b, a; void set(int ar, int ag, int ab, int aa) { r = ar; g = ag; b = ab; a = aa; } };
struct SpritePlace { f32 x, y, z; u32 size; };
struct SpriteBlock { SpritePlace e[16]; C4 uv[16]; C4 colour[16]; u8 angle[16]; };
struct SpriteBlockRef {
    SpriteBlock *block; u16 pad; u16 first;
    SpritePlace *at(u32 i) { return &(&block->e[first])[i]; }
    C4 *uvs() { return block->uv; }
    C4 *rgbas() { return block->colour; }
    u8 *mtxs() { return block->angle; }
    void uv(u32 i, const C4 &c) { (uvs() + first)[i].set(c.r, c.g, c.b, c.a); }
    void pos(u32 i, f32 x, f32 y) { SpritePlace *e = at(i); e->x = x; e->y = y; e->z = 0.0f; }
    void size(u32 i, u32 w, u32 h) { at(i)->size = w | (h << 16); }
    void mtx(u32 i, u8 m) { (mtxs() + first)[i] = m; }
    void colour(u32 i, const C4 &c) { (rgbas() + first)[i] = c; }
    void rgba(u32 i, const C4 &c) { (rgbas() + first)[i].set(c.r, c.g, c.b, c.a); }
    void hide(u32 i) { at(i)->size = -1; }
};
extern "C" const C4 D_802f60a8[];
extern "C" double sin(double);
extern "C" double cos(double);
struct RingTimer {
    SpriteBlockRef *blocks; u32 first_sprite; s16 centre_x, centre_y; u32 piece_width; u32 icon_width; f32 radius; f32 time_left, full_time; int power;
    /* the block of piece i, and in k its place there */
    SpriteBlockRef *find(u32 i, u32 &k) { i += first_sprite; k = i - (i >> 4) * 16; return &blocks[i >> 4]; }
    void Update();
};
static inline int rnd(f32 x) { if (x >= 0.0f) return (int)(0.5f + x); return (int)(x - 0.5f); }
static inline f32 wrap(f32 a) { return a - 6.2831855f * (f32)rnd(a / 6.2831855f); }
#define NEXT if (++k == 16) { k = 0; h++; }
/* 256 steps to the full circle: where the time ends, and the quarters */
#define END_OF_TIME 256.0f * time_left / full_time
enum { QUARTER_TURN = 0x40 };
/* a corner piece of the ring at x, y, turned by TURN */
#define PIECE(TURN) h->pos(k, x, y); h->size(k, piece_width, piece_width); h->mtx(k, TURN); h->colour(k, colour);
#define AT(N) k = first_sprite + (N); q = k >> 4; k -= q * 16; h = &blocks[q];
#define FIRST_PIECE(TURN) block->pos(j, x, y); block->size(j, piece_width, piece_width); block->mtx(j, TURN); block->rgba(j, colour);
/* RingTimer::power (80055858). The others get the picture of RAGE on a dark red ring */
enum { FLAMING_ARROWS = 1, RAGE = 0, INVISIBLE = 2, NO_POWER = 6 };
enum { PIECES = 7 };
enum { PICTURE_FLAMING_ARROWS = 99, PICTURE_INVISIBLE = 100, PICTURE_RAGE = 101 };      /* places on the sprite sheet D_802f60a8 */
void RingTimer::Update() {
    if (power == NO_POWER) {
        SpriteBlockRef *h; u32 k;
        k = first_sprite;
        h = blocks;
        for (int piece = 0; piece < PIECES; piece++) {
            if (k == 16) { k = 0; h++; }
            h->hide(k);
            k++;
        }
        return;
    }
    const C4 *picture; C4 colour; f32 angle, end_y, end_x, half, x, y;
    SpriteBlockRef *h; u32 k;
    u32 q;

    switch (power) {
    case RAGE: colour.set(0xff, 0x9b, 0x5a, 0x80); picture = &D_802f60a8[PICTURE_RAGE]; break;
    case FLAMING_ARROWS: colour.set(0xff, 0x9b, 0x5a, 0x80); picture = &D_802f60a8[PICTURE_FLAMING_ARROWS]; break;
    case INVISIBLE: colour.set(0x78, 0xbe, 0xff, 0x80); picture = &D_802f60a8[PICTURE_INVISIBLE]; break;
    default: colour.set(0x50, 0x20, 0x20, 0x80); picture = &D_802f60a8[PICTURE_RAGE]; break;
    }

    /* the icon: two sprites of full size and one of half size */
    { u32 k; SpriteBlockRef *h = find(0, k); h->size(k, icon_width, icon_width); }
    { SpriteBlockRef *h; u32 k, q, half_width; AT(2) half_width = icon_width >> 1; h->size(k, half_width, half_width); }
    { SpriteBlockRef *h; u32 k, q; AT(6) h->uv(k, *picture); h->size(k, icon_width, icon_width); }

    /* the ring: whole corners for the quarters that are left, and a last one where the time ends */
    angle = wrap(3.1415927f * (2.0f * (0.125f + time_left / full_time)));
    end_y = radius * (f32)sin(angle);
    end_x = radius * (f32)cos(angle);
    half = ((f32)piece_width - 1.0f) / 2.0f;
    if (time_left < full_time / 4.0f) {
        x = (f32)centre_x - end_x; y = (f32)centre_y - end_y;
        { SpriteBlockRef *block; u32 j; j = first_sprite + 1; q = j >> 4; j -= q * 16; block = &blocks[q]; FIRST_PIECE(END_OF_TIME) }
        AT(3) h->hide(k);
        NEXT h->hide(k);
        NEXT h->hide(k);
    } else if (time_left < full_time / 2.0f) {
        x = (f32)centre_x + half; y = (f32)centre_y - half;
        { SpriteBlockRef *block; u32 j; j = first_sprite + 1; q = j >> 4; j -= q * 16; block = &blocks[q]; FIRST_PIECE(QUARTER_TURN) }
        x = (f32)centre_x - end_x; y = (f32)centre_y - end_y;
        AT(3) PIECE(END_OF_TIME)
        NEXT h->hide(k);
        NEXT h->hide(k);
    } else if (time_left < 0.75f * full_time) {
        x = (f32)centre_x + half; y = (f32)centre_y - half;
        { SpriteBlockRef *block; u32 j; j = first_sprite + 1; q = j >> 4; j -= q * 16; block = &blocks[q]; FIRST_PIECE(QUARTER_TURN) }
        x = (f32)centre_x + half; y = (f32)centre_y + half;
        AT(3) PIECE(2 * QUARTER_TURN)
        x = (f32)centre_x - end_x; y = (f32)centre_y - end_y;
        NEXT PIECE(END_OF_TIME)
        NEXT h->hide(k);
    } else {
        x = (f32)centre_x + half; y = (f32)centre_y - half;
        { SpriteBlockRef *block; u32 j; j = first_sprite + 1; q = j >> 4; j -= q * 16; block = &blocks[q]; FIRST_PIECE(QUARTER_TURN) }
        x = (f32)centre_x + half; y = (f32)centre_y + half;
        AT(3) PIECE(2 * QUARTER_TURN)
        x = (f32)centre_x - half; y = (f32)centre_y + half;
        NEXT PIECE(3 * QUARTER_TURN)
        x = (f32)centre_x - end_x; y = (f32)centre_y - end_y;
        NEXT PIECE(END_OF_TIME)
    }
    power = NO_POWER;
}

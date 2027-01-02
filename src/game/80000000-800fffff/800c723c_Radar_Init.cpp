/* 800c723c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Radar_Init; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Field names: the four corner sprites meet at the centre; radius: the width of a corner less 5; shown: 800c6610 sets it for the entity of type 85 */
//CPP
#include "match/ctx.h"

/* Sets the radar up (its frame step is 800c7c9c). The panel: the frame, one quarter of it mirrored to four, with its corner at the screen place
   D_8038d1b4[2]; the four quarters of the ring (their pictures in another order with sda13_m7508 = 3) and the arrow in the middle. Then the 26
   entries are emptied; each has two sprites, a dot and the one that pulses.
   Shape from the Xbox twin 0x190c20. Evidence for the grey-area forms:
   - c0 is a plain C4 pointer for the width / height reads: the DOL loads sprite 34 .r/.g/.b/.a at 800c7280..800c72a0 and
     loads them again for the first vertex at 800c72ac/800c72bc/800c733c/800c734c (same view as 800d2194, 800c0240).
   - Hd::vert writes the corner bytes at 0x100..0x103 from a byte pointer stepped by first * 4, then k * 4 (800c7318..800c7358),
     the whole-vertex helper of the neighbour 800c0240; sprites 29..33 have no position and use the C4 setter.
   - PostFrameCorner() finds the block and posts the first vertex, returning the block for the next three. */
typedef float f32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef short s16;
struct C4 { u8 r, g, b, a; void set(int ar, int ag, int ab, int aa) { r = ar; g = ag; b = ab; a = aa; } };
struct SpritePlace { f32 x, y, z; u32 size; };
struct SpriteBlock { SpritePlace e[16]; C4 uv[16]; C4 colour[16]; u8 angle[16]; u8 *angles() { return angle; } };
struct SpriteBlockRef {
    SpriteBlock *block; u16 pad; u16 first;
    SpritePlace *at(u32 i) { return &(&block->e[first])[i]; }
    C4 *uvs() { return block->uv; }
    C4 *colours() { return block->colour; }
    void uv(u32 i, int r, int g, int b, int a) { C4 *d = &(uvs() + first)[i]; d->set(r, g, b, a); }
    void vert(u32 k, int r, int g, int b, int a, f32 x, f32 y, u32 w, u32 h) { u8 *d = (u8 *)block + first * 4; d = d + k * 4; d[0x100] = r; d[0x101] = g; d[0x102] = b; d[0x103] = a; pos(k, x, y); at(k)->size = (w << 16) | h; mtx(k, 0); rgba(k, 0x80, 0x80, 0x80, 0x80); }
    void pos(u32 i, f32 x, f32 y) { SpritePlace *e = at(i); e->x = x; e->y = y; e->z = 0.0f; }
    void mtx(u32 i, u8 m) { (block->angles() + first)[i] = m; }
    void rgba(u32 i, int r, int g, int b, int a) { (colours() + first)[i].set(r, g, b, a); }
};
extern "C" char D_80359ce0[];
struct ModelRef;
extern "C" ModelRef *Table_get_word(void *, int);
struct ModelRef { u32 a, b; };
inline void NextPicture(SpriteBlockRef *&h, u32 &k, int r, int g, int b, int a) { if (++k == 16) { k = 0; h++; } h->uv(k, r, g, b, a); }
struct Entry { char p0[0xc]; u8 speaker : 1; u8 interaction : 1; u8 dot : 1; u8 rest : 5; char pd[3]; u32 entity; u32 character; char p18[4]; ModelRef model; char p24[0x68 - 0x24]; void Clear() { entity = 0; character = 0; speaker = 0; interaction = 0; dot = 0; model = *Table_get_word(D_80359ce0 + 0x18, 0x15); } };
struct Radar { SpriteBlockRef *blocks; u32 first_sprite; char p8[0xa98 - 8]; u32 radius; s16 centre_x; s16 centre_y; u8 shown; SpriteBlockRef *Block(u32 b) { return &blocks[b]; } };
enum { ENTRIES = 26 };
/* the first sprite of the frame, of the ring (the arrow follows it) and of the entries (two each) */
enum { SPRITE_FRAME = 0x16, SPRITE_RING = 0x1a, SPRITE_ENTRIES = 0x1f };
/* the places on the sprite sheet D_802f60a8: first and last pixel */
enum { PICTURE_PULSE = 25, PICTURE_ARROW = 29, PICTURE_RING = 30, PICTURE_FRAME = 34 };
struct ScreenPlace { s16 x, y; };
extern "C" const C4 D_802f60a8[];
extern "C" ScreenPlace D_8038d1b4[];
extern "C" const float sda2_m68cc;
extern "C" u32 sda13_m7508;
static inline SpriteBlockRef *PostFrameCorner(Radar *radar, u32 &k, const C4 *picture, f32 x, f32 y, u32 width, u32 height)
{
    k = radar->first_sprite + SPRITE_FRAME;
    u32 block = k >> 4;
    k -= block * 16;
    SpriteBlockRef *h = radar->Block(block);
    h->vert(k, picture->r, picture->g, picture->b, picture->a, x, y, width, height);
    return h;
}
extern "C" void Radar_Init(Radar *q, SpriteBlockRef **p, int idx, u32 n);
void Radar_Init(Radar *radar, SpriteBlockRef **pool, int block, u32 sprite)
{
    SpriteBlockRef *h;
    u32 k;
    radar->blocks = *pool + block;
    radar->first_sprite = sprite;
    if (radar->shown) {
        u32 width, height;
        f32 half_width, x, y;
        C4 *frame = (C4 *)&D_802f60a8[PICTURE_FRAME];
        width = frame->b - frame->r + 1;
        height = frame->a - frame->g + 1;
        ScreenPlace *corner = &D_8038d1b4[2];
        radar->centre_x = corner->x + width;
        radar->centre_y = corner->y - height;
        radar->radius = width - 5;
        x = (f32)radar->centre_x - (half_width = (f32)width * sda2_m68cc);
        y = (f32)(radar->centre_y - (height >> 1));
        h = PostFrameCorner(radar, k, frame, x, y, width, height);
        x = (f32)radar->centre_x + half_width;
        y = (f32)(radar->centre_y - (height >> 1));
        if (++k == 16) { k = 0; h++; }
        h->vert(k, frame->b, frame->g, frame->r, frame->a, x, y, width, height);
        x = (f32)radar->centre_x + half_width;
        y = (f32)(radar->centre_y + (height >> 1));
        if (++k == 16) { k = 0; h++; }
        h->vert(k, frame->b, frame->a, frame->r, frame->g, x, y, width, height);
        x = (f32)radar->centre_x - half_width;
        y = (f32)(radar->centre_y + (height >> 1));
        if (++k == 16) { k = 0; h++; }
        h->vert(k, frame->r, frame->a, frame->b, frame->g, x, y, width, height);

        /* the ring and the arrow; 800c7c9c places the four quarters */
        SpriteBlockRef *ring;
        int first_quarter, second_quarter, third_quarter, last_quarter;
        if (sda13_m7508 == 3) { first_quarter = PICTURE_RING + 1; second_quarter = PICTURE_RING; third_quarter = PICTURE_RING + 3; last_quarter = PICTURE_RING + 2; }
        else { first_quarter = PICTURE_RING; second_quarter = PICTURE_RING + 3; third_quarter = PICTURE_RING + 2; last_quarter = PICTURE_RING + 1; }
        u32 picture_width, picture_height;
        const C4 *picture;
        picture = &D_802f60a8[first_quarter];
        k = radar->first_sprite + SPRITE_RING;
        u32 page = k >> 4;
        k -= page * 16;
        ring = &radar->blocks[page];
        picture_width = picture->b - picture->r + 1;
        picture_height = picture->a - picture->g + 1;
        ring->uv(k, picture->r, picture->g, picture->b, picture->a);
        ring->at(k)->size = (picture_width << 16) | picture_height;
        ring->rgba(k, 0x80, 0x80, 0x80, 0x80);
        picture = &D_802f60a8[second_quarter];
        picture_width = picture->b - picture->r + 1;
        picture_height = picture->a - picture->g + 1;
        NextPicture(ring, k, picture->r, picture->g, picture->b, picture->a);
        ring->at(k)->size = (picture_width << 16) | picture_height;
        ring->rgba(k, 0x80, 0x80, 0x80, 0x80);
        picture = &D_802f60a8[third_quarter];
        picture_width = picture->b - picture->r + 1;
        picture_height = picture->a - picture->g + 1;
        NextPicture(ring, k, picture->r, picture->g, picture->b, picture->a);
        ring->at(k)->size = (picture_width << 16) | picture_height;
        ring->rgba(k, 0x80, 0x80, 0x80, 0x80);
        picture = &D_802f60a8[last_quarter];
        picture_width = picture->b - picture->r + 1;
        picture_height = picture->a - picture->g + 1;
        NextPicture(ring, k, picture->r, picture->g, picture->b, picture->a);
        ring->at(k)->size = (picture_width << 16) | picture_height;
        ring->rgba(k, 0x80, 0x80, 0x80, 0x80);
        picture = &D_802f60a8[PICTURE_ARROW];
        picture_width = picture->b - picture->r + 1;
        picture_height = picture->a - picture->g + 1;
        x = (f32)radar->centre_x;
        y = (f32)radar->centre_y;
        NextPicture(ring, k, picture->r, picture->g, picture->b, picture->a);
        ring->pos(k, x, y);
        ring->at(k)->size = (picture_width << 16) | picture_height;
        ring->rgba(k, 0x80, 0x80, 0x80, 0x40);
    }

    {
        u32 page = (k = radar->first_sprite + SPRITE_ENTRIES) >> 4;
        k -= page * 16;
        h = &radar->blocks[page];
    }
    const C4 &pulse_picture = D_802f60a8[PICTURE_PULSE];
    for (u8 i = 0; i < ENTRIES; i++) {
        ((Entry *)radar)[i].Clear();
        h->mtx(k, 0);
        if (++k == 16) { k = 0; h++; }
        h->uv(k, pulse_picture.r, pulse_picture.g, pulse_picture.b, pulse_picture.a);
        h->mtx(k, 0);
        h->rgba(k, 0x80, 0x80, 0x80, 0x80);
        if (++k == 16) { k = 0; h++; }
    }
}

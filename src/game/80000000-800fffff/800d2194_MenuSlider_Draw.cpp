/* 800d2194 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MenuSlider_Draw; polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
#include "match/ctx.h"
#include "include/shared/limits.h"

/* Draws a slider of the menu: its name on the left half, and on the right half a bar between two caps, filled as far as the value goes. Six sprites:
   0 and 1 the caps, 2 and 4 the ends of the bar (the same picture, one mirrored), 3 its middle, 5 the filling. */
/* Sprite corner colours = texel bounds, read from the const table D_802f60a8. The cap_width and bar_height reads go through a plain
   C4 pointer: the DOL loads sprite 29 .r/.b at 800d2298/800d229c and again at 800d22d8/800d22e0 across the cap_width store, and
   sprite 19 .g/.a at 800d2904/800d290c and again at 800d2918/800d2928 before the bar_height store (same view as 800c17d0). */
#include "match/ctx.h"
#include "include/shared/menu_item.h"

typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;
struct V3 { float x, y, z; };
struct V4 { f32 x, y, z, w; void set(f32 ax, f32 ay, f32 az, f32 aw) { x = ax; y = ay; z = az; w = aw; } };
struct Colour { u8 r, g, b, a; void set(int ar, int ag, int ab, int aa) { r = ar; g = ag; b = ab; a = aa; } };
struct SpritePoint { f32 x, y, z; u32 size; void set(f32 a, f32 b, f32 c) { x = a; y = b; z = c; } };
struct SpritePage { SpritePoint e[16]; Colour uv[16]; Colour colour[16]; u8 angle[16]; };
struct PageRef {
    SpritePage *block; u16 pad; u16 first;
    SpritePoint *at(u32 i) { return &(&block->e[first])[i]; }
    Colour *uvs() { return block->uv; }
    Colour *colours() { return block->colour; }
    u8 *angles() { return block->angle; }
    void uv(u32 i, const Colour &c) { Colour *d = &(uvs() + first)[i]; d->set(c.r, c.g, c.b, c.a); }
    void uvflip(u32 i, const Colour &c) { Colour *d = &(uvs() + first)[i]; d->set(c.b, c.g, c.r, c.a); }
    void fin(u32 i, u8 m) { (angles() + first)[i] = m; (colours() + first)[i].set(0x80, 0x80, 0x80, 0x80); }
};
static inline void set(f32 *d, f32 x, f32 y, f32 z) { d[0] = x; d[1] = y; d[2] = z; }
struct TextSize { u32 width; int height; };
struct EntityManager { char p[ENTITY_MANAGER_AT(0x3ee0)]; int text_colour; };
struct TextManager { char p[0xc]; void *font; };
struct MenuSlider : MenuItem {    /* its class table, 8031c2f0, is written with this source */
    virtual void Draw(V3 *pos);                   /* 800d2194 */
    virtual void Hide();                          /* 800d2b34 */
    virtual void Left();                          /* 800d2bbc */
    virtual void Right();                         /* 800d2cdc */
    virtual int IsSelectable();                   /* 800d88ac */
    virtual void Cancel();                        /* 800d2184 */
    f32 x, y, z; char p10[4]; PageRef *slot; u32 index; void *title; int title_handle; u8 *value; u8 most; char p29; u8 shown_value; char p2b; u32 bar_height; u32 bar_width; u32 cap_width; u32 bar_left;
    PageRef *blk(u32 b) { return &slot[b]; }
};
extern "C" EntityManager D_8035b330;
extern "C" TextManager D_80361bf8;
extern "C" const Colour D_802f60a8[];

extern "C" u32 sda_m7118;
extern "C" int Font_PrintText(void *, void *, V4 *, TextSize *, int *, int, int, float, float);

enum { PICTURE_MIDDLE = 15, PICTURE_FILLING = 19, PICTURE_END = 21, PICTURE_CAP = 29 };      /* in D_802f60a8 */
enum { QUARTER_TURN = 0x40, THREE_QUARTERS = 0xc0 };            /* 256 steps to the circle */
void MenuSlider::Draw(V3 *pos)
{
    f32 unset; /* ORIGINAL READS UNSET VALUE (used for place.w only, DOL stfs f31 0x20(r1) at 800d231c; fix for PC port) */
    int colour;
    V4 place;
    /* the name */
    this->shown_value = *this->value;
    set(&this->x, pos->x, pos->y, pos->z);
    this->y += 8.0f;
    place.x = this->x;
    place.y = this->y;
    place.z = this->z;
    place.x += (f32)sda_m7118;
    TextSize size = { 0, 100 };
    size.width = GetWidth() >> 1;
    colour = D_8035b330.text_colour;
    this->title_handle = Font_PrintText(D_80361bf8.font, this->title, &place, &size, &colour, 1, 2, 16.0f, 0.0f);

    /* sprite 0: the left cap, in the middle of the line */
    u32 sprite0 = this->index;
    u32 page = sprite0 >> 4;
    u32 sprite = sprite0 - page * 16;
    PageRef *block = this->blk(page);
    this->cap_width = ((Colour *)D_802f60a8)[PICTURE_CAP].b - ((Colour *)D_802f60a8)[PICTURE_CAP].r + 1;
    u32 height = D_802f60a8[PICTURE_CAP].a - D_802f60a8[PICTURE_CAP].g + 1;
    block->uv(sprite, D_802f60a8[PICTURE_CAP]);
    { f32 y = this->y, z = this->z, x = this->x; place.set(x, y, z, unset); }
    place.x += (f32)(GetWidth() >> 1);
    place.x += (f32)(this->cap_width >> 1);
    { SpritePoint *point = block->at(sprite); point->x = place.x; point->y = place.y; point->z = place.z; }
    block->at(sprite)->size = (this->cap_width << 16) | height;
    block->fin(sprite, THREE_QUARTERS);

    /* sprite 1: the right cap, at the right end */
    height = D_802f60a8[PICTURE_CAP].a - D_802f60a8[PICTURE_CAP].g + 1;
    sprite = this->index + 1;
    page = sprite >> 4;
    sprite -= page * 16;
    block = this->blk(page);
    block->uv(sprite, D_802f60a8[PICTURE_CAP]);
    { f32 y = this->y, z = this->z, x = this->x; place.set(x, y, z, unset); }
    place.x += (f32)(GetWidth() - (this->cap_width >> 1));
    { SpritePoint *point = block->at(sprite); point->x = place.x; point->y = place.y; point->z = place.z; }
    block->at(sprite)->size = (this->cap_width << 16) | height;
    block->fin(sprite, QUARTER_TURN);

    /* sprite 2: the left end of the bar */
    u32 endWidth = (D_802f60a8[PICTURE_END].b - D_802f60a8[PICTURE_END].r) | 1;
    height = D_802f60a8[PICTURE_END].a - D_802f60a8[PICTURE_END].g + 1;
    sprite = this->index + 2;
    page = sprite >> 4;
    sprite -= page * 16;
    block = this->blk(page);
    block->uv(sprite, D_802f60a8[PICTURE_END]);
    { f32 y = this->y, z = this->z, x = this->x; place.set(x, y, z, unset); }
    place.x += (f32)(this->cap_width + ((endWidth + GetWidth()) >> 1) + 8);
    { SpritePoint *point = block->at(sprite); point->x = place.x; point->y = place.y; point->z = place.z; }
    block->at(sprite)->size = (endWidth << 16) | height;
    block->fin(sprite, 0);

    /* sprite 4: the right end, mirrored */
    height = D_802f60a8[PICTURE_END].a - D_802f60a8[PICTURE_END].g + 1;
    sprite = this->index + 4;
    page = sprite >> 4;
    sprite -= page * 16;
    block = this->blk(page);
    block->uvflip(sprite, D_802f60a8[PICTURE_END]);
    { f32 y = this->y, z = this->z, x = this->x; place.set(x, y, z, unset); }
    place.x += (f32)(GetWidth() - (endWidth >> 1) - this->cap_width - 8);
    { SpritePoint *point = block->at(sprite); point->x = place.x; point->y = place.y; point->z = place.z; }
    block->at(sprite)->size = (endWidth << 16) | height;
    block->fin(sprite, 0);

    /* sprite 3: the middle, as wide as what is left */
    sprite = this->index + 3;
    page = sprite >> 4;
    sprite -= page * 16;
    block = this->blk(page);
    const Colour *middle = &D_802f60a8[PICTURE_MIDDLE];
    this->bar_width = ((GetWidth() >> 1) - (this->cap_width << 1) - 16 - (endWidth << 1)) | 1;
    height = middle->a - middle->g + 1;
    block->uv(sprite, *middle);
    { f32 y = this->y, z = this->z, x = this->x; place.set(x, y, z, unset); }
    place.x += (f32)((GetWidth() * 3) >> 2);
    { SpritePoint *point = block->at(sprite); point->x = place.x; point->y = place.y; point->z = place.z; }
    block->at(sprite)->size = (this->bar_width << 16) | height;
    block->fin(sprite, 0);

    /* sprite 5: the filling, from the left end on */
    u32 fillHeight = ((Colour *)D_802f60a8)[PICTURE_FILLING].a - ((Colour *)D_802f60a8)[PICTURE_FILLING].g + 1;
    sprite = this->index + 5;
    page = sprite >> 4;
    sprite -= page * 16;
    block = this->blk(page);
    u32 fillWidth = *this->value * this->bar_width / this->most;
    this->bar_height = fillHeight;
    block->uv(sprite, D_802f60a8[PICTURE_FILLING]);
    { f32 y = this->y, z = this->z, x = this->x; place.set(x, y, z, unset); }
    this->bar_left = endWidth + (GetWidth() >> 1) + this->cap_width + 8;
    place.x += (f32)(fillWidth / 2 + this->bar_left);
    { SpritePoint *point = block->at(sprite); point->x = place.x; point->y = place.y; point->z = place.z; }
    block->at(sprite)->size = (fillWidth << 16) | this->bar_height;
    block->fin(sprite, 0);
}

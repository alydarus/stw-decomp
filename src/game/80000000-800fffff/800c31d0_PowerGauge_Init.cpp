/* 800c31d0 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func PowerGauge_Init; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Field names: threshold, level: PowerState_get_meter_threshold and PowerState_get_meter; full_level: four thirds of the threshold */
//CPP
#include "match/ctx.h"
#include "include/shared/character.h"

/* Lays out the power gauge of the HUD in the sprite pages: nine sprites with their pictures and, for those that stand still, their places. 1 is the
   body (probably) and 5 a small piece at its upper left corner, 0 and 2 to 4 are the pieces of the arc that shows the level (800c3b40 places them), 6 the glow and
   7 and 8 the two glows that turn. Then the numbers of the meter. Caller: 800bd888. Xbox twin: default.xbe 0x18f0b0, same statements in the same
   order (both positions are converted before the vertex is looked up).
   - Slot with pos / color / angle / setUv / setSize / setColor and PICTURES (the table read through a non-const pointer): as in the exact
     siblings 800c2530, 800c2718, 800c12ec, 800c1f08.
   - at() is the locator slot(u32 &k) of the exact siblings 800c6618, 800c7c9c, 800c9c1c, 800d2cdc, 800d3200 (k holds the vertex on entry and
     the index in the block on return). Used for vertices 0, 1, 2 and 5.
   - grey area: for vertex 6 the same three steps stand in place, like AT(N) next to find() in the exact 800c3b40 and 800c52c4. The GC code
     tells them apart: the compiler cuts a long block after about 100 raw instructions, and with at() the cut falls before the angle store of
     vertex 6, so its li 0 is no longer lifted to 800c35c8. The Xbox build looks the same for both.
   - My_sqrtf is the MSL sqrtf with one exit. */
typedef float f32;
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef short s16;
struct Point { f32 x, y, z; u32 size; void set(f32 X, f32 Y, f32 Z) { x = X; y = Y; z = Z; } };
struct Colour { u8 r, g, b, a; };
struct Rect { u8 x0, y0, x1, y1; };
struct Angle { u8 a; };
extern "C" const Rect D_802f60a8[];
#define PICTURES ((Rect *)D_802f60a8)
/* 16 quads */
struct Block { Point vertex[16]; Rect uv[16]; Colour colour[16]; Angle angle[16]; };
struct SpriteBlockRef {
    Block *block; u16 n; u16 first;
    /* array accessors as in hud_marker_block.h */
    Rect *uvs() { return block->uv; }
    Colour *colours() { return block->colour; }
    Angle *angles() { return block->angle; }
    Point &pos(u32 j) { return (&block->vertex[first])[j]; }
    Colour &color(u32 j) { return (&colours()[first])[j]; }
    Angle &angle(u32 j) { return (&angles()[first])[j]; }
    void setUv(u32 j, int x0, int y0, int x1, int y1) { Rect *q = (&uvs()[first]) + j; q->x0 = x0; q->y0 = y0; q->x1 = x1; q->y1 = y1; }
    void setUv(u32 j, const Rect &c) { setUv(j, c.x0, c.y0, c.x1, c.y1); }
    void setSize(u32 j, u32 w, u32 h) { pos(j).size = w << 16 | h; }
    void setColor(u32 j, u8 r, u8 g, u8 b, u8 a) { Colour *q = &color(j); q->r = r; q->g = g; q->b = b; q->a = a; }
};
struct Pos { s16 x, y; };
extern "C" {
extern Pos D_8038d1b4[];
extern Character *sda_m7708;
extern f32 sda_m7528;
int PowerState_get_meter_threshold(void *);
int PowerState_get_meter(void *);
}
extern "C" double __frsqrte(double);
extern "C" f32 D_804782E0[16];
static inline f32 My_sqrtf(f32 x) {
    const double _half = .5;
    const double _three = 3.0;
    if (x > 0.0f) {
        double guess = __frsqrte((double)x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        guess = _half * guess * (_three - guess * guess * x);
        x = (f32)(x * guess);
    } else if (x < 0.0) {
        x = D_804782E0[0];
    } else {
        f32 tmp = x;
        int bits = *(int *)&tmp;
        int cls;
        switch (bits & 0x7f800000) {
        case 0x7f800000:
            if (bits & 0x7fffff) cls = 1; else cls = 2;
            break;
        case 0:
            if (bits & 0x7fffff) cls = 5; else cls = 3;
            break;
        default:
            cls = 4;
            break;
        }
        if (cls == 1) x = D_804782E0[0];
    }
    return x;
}
struct PowerGauge {
    SpriteBlockRef *blocks; u32 first_sprite; char p8[8]; Pos centre; u32 piece_width; f32 radius; u32 full_level, threshold, level; f32 step_time; u32 glow_width; u8 glow, glow_size, flash;
    /* block of vertex k of this row; k becomes the index in that block */
    SpriteBlockRef *at(u32 &sprite) { sprite += first_sprite; u32 block = sprite >> 4; sprite -= block * 16; return &blocks[block]; }
};
extern "C" void PowerGauge_Init(PowerGauge *o, SpriteBlockRef **tab, int first, u32 idx);
/* the next sprite, in the next block after the last of 16 */
#define NEXT if (++sprite == 16) { sprite = 0; block++; }
enum { PICTURE_BODY = 10, PICTURE_ARC = 11, PICTURE_EDGE = 12, PICTURE_GLOW = 13, PICTURE_TURNING_GLOW = 14 };    /* in D_802f60a8 */
#define GREY_HALF 0x80, 0x80, 0x80, 0x80
void PowerGauge_Init(PowerGauge *gauge, SpriteBlockRef **pages, int firstBlock, u32 firstSprite)
{
    SpriteBlockRef *block;
    u32 sprite, page;
    Rect *picture;
    u32 width, height;
    f32 x, y;
    gauge->blocks = *pages + firstBlock;
    gauge->first_sprite = firstSprite;
    gauge->centre = D_8038d1b4[0];
    gauge->centre.y = (f32)gauge->centre.y - 3.0f;
    /* sprite 5 */
    picture = &PICTURES[PICTURE_EDGE];
    width = picture->x1 - picture->x0 + 1;
    height = picture->y1 - picture->y0 + 1;
    x = (f32)(gauge->centre.x + (width >> 1) - 4);
    y = (f32)(gauge->centre.y + (height >> 1));
    sprite = 5;
    block = gauge->at(sprite);
    block->setUv(sprite, *picture);
    block->pos(sprite).set(x, y, 0.0f);
    block->setSize(sprite, width, height);
    block->angle(sprite).a = 0;
    block->setColor(sprite, GREY_HALF);
    /* sprite 1: centre is its upper left corner up to here, later its lower right one, where the arc has its middle */
    picture = &PICTURES[PICTURE_BODY];
    u32 bodyWidth = picture->x1 - picture->x0 + 1;
    u32 bodyHeight = picture->y1 - picture->y0 + 1;
    x = (f32)(gauge->centre.x + (bodyWidth >> 1));
    y = (f32)(gauge->centre.y + (bodyHeight >> 1));
    sprite = 1;
    block = gauge->at(sprite);
    block->setUv(sprite, *picture);
    block->pos(sprite).set(x, y, 0.0f);
    block->setSize(sprite, bodyWidth, bodyHeight);
    block->angle(sprite).a = 0;
    block->setColor(sprite, GREY_HALF);
    /* sprites 0, 2, 3 and 4 */
    picture = &PICTURES[PICTURE_ARC];
    gauge->piece_width = picture->x1 - picture->x0 + 1;
    sprite = 0;
    block = gauge->at(sprite);
    block->setUv(sprite, *picture);
    sprite = 2;
    block = gauge->at(sprite);
    block->setUv(sprite, *picture);
    NEXT
    block->setUv(sprite, *picture);
    NEXT
    block->setUv(sprite, *picture);
    gauge->centre.x += bodyWidth - 1;
    gauge->centre.y += bodyHeight - 1;
    /* sprite 6 */
    picture = &PICTURES[PICTURE_GLOW];
    width = picture->x1 - picture->x0 + 1;
    height = picture->y1 - picture->y0 + 1;
    x = (f32)(gauge->centre.x - 1);
    y = (f32)(gauge->centre.y - 1);
    sprite = gauge->first_sprite + 6;
    page = sprite >> 4;
    sprite -= page * 16;
    block = &gauge->blocks[page];
    block->setUv(sprite, *picture);
    block->pos(sprite).set(x, y, 0.0f);
    block->setSize(sprite, width, height);
    block->angle(sprite).a = 0;
    block->setColor(sprite, GREY_HALF);
    /* sprites 7 and 8, which get their size from 800c3b40 */
    picture = &PICTURES[PICTURE_TURNING_GLOW];
    gauge->glow_width = picture->x1 - picture->x0 + 1;
    x = (f32)(gauge->centre.x - 1);
    y = (f32)(gauge->centre.y - 1);
    NEXT
    block->setUv(sprite, *picture);
    block->pos(sprite).set(x, y, 0.0f);
    block->angle(sprite).a = 0;
    block->setColor(sprite, GREY_HALF);
    NEXT
    block->setUv(sprite, *picture);
    block->pos(sprite).set(x, y, 0.0f);
    block->angle(sprite).a = 0;
    block->setColor(sprite, GREY_HALF);
    /* radius: half the diagonal of a piece of the arc. The full arc is four thirds of what an attack needs */
    gauge->step_time = sda_m7528;
    gauge->radius = My_sqrtf((f32)(gauge->piece_width * gauge->piece_width) / 2.0f);
    gauge->threshold = PowerState_get_meter_threshold(((void *)sda_m7708->power));
    gauge->full_level = gauge->threshold * 4 / 3;
    gauge->level = PowerState_get_meter(((void *)sda_m7708->power));
    if (gauge->level >= gauge->threshold) { gauge->glow = 0x20; gauge->glow_size = 0x40; } else { gauge->glow = 0; gauge->glow_size = 0; }
    gauge->flash = 0;
}

/* 800c3b40 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Update__10PowerGaugeFUi; polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP

/* The round power gauge in one frame. The shown level goes to the wanted one (down by at most 500 a frame), the glow of a ready attack pulses, the
   picture in the middle shows the weapon, and the arc is laid out of one to four corner pieces, the last one turned to where the level ends.
   Sprites lie in blocks of 16; k and h are the present one, NEXT goes on to the next. Pieces 0, 2, 3, 4 are the arc, 6, 7, 8 the glow.
   No Xbox twin. Vertex class, uv(const C4 &) and the byte setter are those of the exact siblings 800d2194 and 800c723c.
   Evidence for the grey-area forms:
   - PostGlow() finds the block, posts the first vertex and returns the block, like first() in 800c723c; the returned block is
     the copy mr r4,r9 at 800c3de0.
   - the later corners write the colour as a plain 4-byte struct copy (colour). DOL: after each step to the next slot only byte
     .r of the local colour is loaded again (lbz 8(r1), three places) while .g .b .a stay in registers; with the byte setter
     on every corner those three loads are missing (1127 words). No recorded sibling uses the plain copy.
   - corner 0 uses the byte setter (rgba), as the first vertex of 800c723c does. Weaker evidence: with the plain copy there
     too the size is right and 20 words differ in order and registers (k * 4 and z store of the corner after it). The open
     neighbour 800c52c4 needs the same split at the same corner. So the split is inferred, not proven by a twin.
   - find() is the locator of corner 0, whose block and slot are not stepped afterwards (inferred, no out-of-line copy). */
#include "match/ctx.h"
#include "include/shared/character.h"

/* Character::weapon_kind; 4 and 5 are not named here */
enum { SWORD = 0, SPEAR = 1, AXE = 2, TWIN_SWORDS = 3 };
/* the places on the sprite sheet D_802f60a8, first and last pixel */
enum { PICTURE_SWORD = 89, PICTURE_SPEAR = 90, PICTURE_SWORD_POWER = 91, PICTURE_4 = 92, PICTURE_TWIN_SWORDS = 93, PICTURE_4_POWER = 94, PICTURE_AXE = 95 };

typedef signed char s8;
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
    C4 *colours() { return block->colour; }
    u8 *angles() { return block->angle; }
    void uv(u32 i, const C4 &c) { (uvs() + first)[i].set(c.r, c.g, c.b, c.a); }
    void pos(u32 i, f32 x, f32 y) { SpritePlace *e = at(i); e->x = x; e->y = y; e->z = 0.0f; }
    void size(u32 i, u32 w, u32 h) { at(i)->size = w | (h << 16); }
    void mtx(u32 i, u8 m) { (angles() + first)[i] = m; }
    void rgba(u32 i, int r, int g, int b, int a) { (colours() + first)[i].set(r, g, b, a); }
    void rgba(u32 i, const C4 &c) { (colours() + first)[i].set(c.r, c.g, c.b, c.a); }
    void colour(u32 i, const C4 &c) { (colours() + first)[i] = c; }
    void turn(u32 i, int d) { u8 *p = angles() + first; p += i; *p += d; }
    void whole_size(u32 i, u32 v) { at(i)->size = v; }
    void hide(u32 i) { at(i)->size = -1; }
};
extern "C" Character *sda_m7708;
extern "C" f32 sda_m7528;
extern "C" f32 D_80360434[];
extern "C" const C4 D_802f60a8[];
extern "C" u8 PlayerProgress_HasPowerAttack(void *, int);
extern "C" double sin(double);
extern "C" double cos(double);
struct PowerGauge {
    SpriteBlockRef *blocks; u32 first_sprite; SpriteBlockRef *weapon_block; u32 weapon_sprite; s16 centre_x, centre_y; u32 piece_width; f32 radius; u32 full_level, threshold, level; f32 step_time; u32 glow_width; s8 glow, glow_size; u8 flash;
    /* the block of piece i, and in k its place there */
    SpriteBlockRef *find(u32 i, u32 &k) { i += first_sprite; k = i - (i >> 4) * 16; return &blocks[i >> 4]; }
    SpriteBlockRef *PostGlow(u32 &k, u8 a) { k = first_sprite + 6; u32 q = k >> 4; k -= q * 16; SpriteBlockRef *h = &blocks[q]; h->rgba(k, 0x80, 0x80, 0x80, a); return h; }
    void Update(u32 n);
};
static inline int rnd(f32 x) { if (x >= 0.0f) return (int)(0.5f + x); return (int)(x - 0.5f); }
static inline f32 wrap(f32 a) { return a - 6.2831855f * (f32)rnd(a / 6.2831855f); }
#define NEXT if (++k == 16) { k = 0; h++; }
/* 256 steps to the full circle: where the level ends, and the quarters */
#define END_OF_LEVEL (level << 8) / full_level
enum { QUARTER_TURN = 0x40 };
#define AT(N) k = first_sprite + (N); q = k >> 4; k -= q * 16; h = &blocks[q];
/* a corner piece of the arc at x, y, turned by TURN */
#define PIECE(TURN) h->pos(k, x, y); h->size(k, piece_width, piece_width); h->mtx(k, TURN); h->colour(k, arc_colour);
#define FIRST_PIECE(TURN) block->pos(j, x, y); block->size(j, piece_width, piece_width); block->mtx(j, TURN); block->rgba(j, arc_colour);
void PowerGauge::Update(u32 wanted) {
    bool was_below;
    u8 glow_alpha;
    u32 shown, glow_quad;
    u32 k; SpriteBlockRef *h;
    u32 q;
    const C4 *picture;
    int picture_width, picture_height;
    if (wanted > full_level) wanted = full_level;
    shown = level;
    was_below = shown < threshold;
    if (shown > wanted) {
        if (shown > wanted + 500) level = shown - 500;
        else level = wanted;
    } else if (shown != wanted) {
        flash = 0x20;
        level = wanted;
    }

    /* a rise lights the arc up */
    if (flash > 2) flash -= 2;
    else flash = 0;
    C4 arc_colour = { 0, 0, 0, 0x80 };
    arc_colour.r = (flash * 3 >> 1) + 80;
    arc_colour.g = flash * 4;
    arc_colour.b = flash * 4;

    /* enough for an attack: the glow goes up to its full strength and then swings between 0x80 and 0xfc; below it fades. A negative number rises */
    if (wanted >= threshold) {
        if (was_below) {
            if (glow > 0) glow = -glow;
            else if (glow == 0) glow = -1;
            if (glow_size > 0) glow_size = -glow_size;
            else if (glow_size == 0) glow_size = -1;
        }
        if (glow < 0) {
            if (glow > -0x3f) {
                glow -= 2;
                if (glow < -0x3f) glow = -0x3f;
                glow_alpha = -glow * 4;
            } else {
                glow = 0x3d;
                glow_alpha = glow * 4;
            }
        } else if (glow > 0x20) {
            glow -= 2;
            if (glow < 0x20) glow = 0x20;
            glow_alpha = glow * 4;
        } else {
            glow = -0x22;
            glow_alpha = 0x90;
        }
        if (glow_size < 0) {
            glow_size -= 1;
            if (glow_size <= -0x18) glow_size = 0x18;
        } else if (glow_size > 0x10) {
            glow_size -= 1;
        }
    } else {
        if (glow < 0) glow = -glow;
        if (glow > 0) {
            glow -= 1;
            glow_alpha = glow * 4;
        } else {
            glow_alpha = 0;
        }
        if (glow_size < 0) glow_size = -glow_size;
        if (glow_size != 0) glow_size -= 1;
    }
    h = PostGlow(k, glow_alpha);
    if (glow_size < 0) glow_quad = glow_width * -glow_size >> 4;
    else glow_quad = glow_width * glow_size >> 4;
    glow_quad = glow_quad | glow_quad << 16;
    step_time -= D_80360434[1];
    if (step_time < 0.0f) {
        step_time = sda_m7528;
        NEXT h->whole_size(k, glow_quad); h->turn(k, 1);
        NEXT h->whole_size(k, glow_quad); h->turn(k, -1);
    } else {
        NEXT h->whole_size(k, glow_quad);
        NEXT h->whole_size(k, glow_quad);
    }

    /* the weapon in the middle */
    switch (sda_m7708->weapon_kind) {
    case SWORD:
        picture = PlayerProgress_HasPowerAttack(((void *)sda_m7708->progress), sda_m7708->weapon_kind) ? &D_802f60a8[PICTURE_SWORD_POWER] : &D_802f60a8[PICTURE_SWORD];
        picture_width = picture->b - picture->r + 1;
        picture_height = picture->a - picture->g + 1;
        break;
    case SPEAR:
        picture = &D_802f60a8[PICTURE_SPEAR];
        picture_width = picture->b - picture->r + 1;
        picture_height = picture->a - picture->g + 1;
        break;
    case AXE:
        picture = &D_802f60a8[PICTURE_AXE];
        picture_width = picture->b - picture->r + 1;
        picture_height = picture->a - picture->g + 1;
        break;
    case 4:
        picture = PlayerProgress_HasPowerAttack(((void *)sda_m7708->progress), sda_m7708->weapon_kind) ? &D_802f60a8[PICTURE_4_POWER] : &D_802f60a8[PICTURE_4];
        picture_width = picture->b - picture->r + 1;
        picture_height = picture->a - picture->g + 1;
        break;
    case TWIN_SWORDS:
    case 5:
        picture = &D_802f60a8[PICTURE_TWIN_SWORDS];
        picture_width = picture->b - picture->r + 1;
        picture_height = picture->a - picture->g + 1;
        break;
    default:
        picture_width = 0;
        picture_height = 0;
        picture = &D_802f60a8[PICTURE_SWORD];
        break;
    }
    weapon_block->uv(weapon_sprite, *picture);
    weapon_block->whole_size(weapon_sprite, picture_width << 16 | picture_height);

    /* the arc: whole corners for the quarters that are full, and a last one where the level ends */
    f32 angle, end_y, end_x, half, x, y;
    angle = wrap(3.1415927f * (2.0f * (0.125f + (f32)level / (f32)full_level)));
    end_y = radius * (f32)sin(angle);
    end_x = radius * (f32)cos(angle);
    half = (f32)(piece_width >> 1);
    if (level < full_level >> 2) {
        x = (f32)centre_x - end_x; y = (f32)centre_y - end_y;
        { u32 j; SpriteBlockRef *block = find(0, j); FIRST_PIECE(END_OF_LEVEL) }
        AT(2) h->hide(k);
        NEXT h->hide(k);
        NEXT h->hide(k);
    } else if (level < full_level >> 1) {
        x = (f32)centre_x + half; y = (f32)centre_y - half;
        { u32 j; SpriteBlockRef *block = find(0, j); FIRST_PIECE(QUARTER_TURN) }
        x = (f32)centre_x - end_x; y = (f32)centre_y - end_y;
        AT(2) PIECE(END_OF_LEVEL)
        NEXT h->hide(k);
        NEXT h->hide(k);
    } else if (level < full_level * 3 >> 2) {
        x = (f32)centre_x + half; y = (f32)centre_y - half;
        { u32 j; SpriteBlockRef *block = find(0, j); FIRST_PIECE(QUARTER_TURN) }
        x = (f32)centre_x + half; y = (f32)centre_y + half;
        AT(2) PIECE(2 * QUARTER_TURN)
        x = (f32)centre_x - end_x; y = (f32)centre_y - end_y;
        NEXT PIECE(END_OF_LEVEL)
        NEXT h->hide(k);
    } else {
        x = (f32)centre_x + half; y = (f32)centre_y - half;
        { u32 j; SpriteBlockRef *block = find(0, j); FIRST_PIECE(QUARTER_TURN) }
        x = (f32)centre_x + half; y = (f32)centre_y + half;
        AT(2) PIECE(2 * QUARTER_TURN)
        x = (f32)centre_x - half; y = (f32)centre_y + half;
        NEXT PIECE(3 * QUARTER_TURN)
        x = (f32)centre_x - end_x; y = (f32)centre_y - end_y;
        NEXT PIECE(END_OF_LEVEL)
    }
}

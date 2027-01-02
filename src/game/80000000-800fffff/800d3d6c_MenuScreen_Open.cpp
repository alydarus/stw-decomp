/* 800d3d6c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MenuScreen_Open; polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
#include "match/sprite_block.h"
struct Menu {    /* its class table, 8031c26c, is written with this source */
    virtual void Open();
    virtual void Update();
    virtual void Close();
};

/* The texel-bounds table is read through a plain Col pointer: the DOL loads sprite 26 .g/.a for the colour copy and loads both again for the height
   after the stores (lbz 0x1a1 / 0x1a3 twice), the same view as the exact sibling 800d2194. */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef signed char s8;
typedef struct { float x, y, z; } V3;
struct Obj {
    virtual void f8(V3 *);
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual u8 f24();
    virtual void d8();
    virtual u32 f2c();
    virtual u32 f30();
};
typedef struct {
    char p0[4];
    SpriteSlot *x4;
    u32 x8;
    short xc;
    short xe;
    char p10[8];
    u32 marker_x;
    Obj **items;
    u8 item_count;
    u8 selected;
    char p22[7];
    u8 direction;    /* held on the pad, 800d4224 */
} S;
typedef struct { char p0[2]; s8 b2; s8 b3; char p4[8]; } E;
typedef struct { char p0[0x2c]; float stick_x; float stick_y; } G;
struct Game { char p0[0x98]; int **first; };
extern Game D_80365d8c;
extern E D_80385970[];
extern const SpriteUv D_802f60a8[];
extern int sda_m7118;
G *sda_m7500;
extern float sda2_m6928;
extern float sda2_m68d0;
extern float sda2_m6750;
extern float sda2_m674c;

static inline void set3(V3 *v, float x, float y, float z) { v->x = x; v->y = y; v->z = z; }
static inline SpriteSlot *SlotAt(S *menu, u32 i) { return &menu->x4[i]; }
static inline void SetUv(SpriteUv *d, int u0, int v0, int u1, int v1) { d->u0 = u0; d->v0 = v0; d->u1 = u1; d->v1 = v1; }
static inline void UseGlyph(SpriteSlot *slot, u32 i, const SpriteUv &glyph) { SpriteUv *d = &(SpriteUvs(slot) + slot->first)[i]; SetUv(d, glyph.u0, glyph.v0, glyph.u1, glyph.v1); }
static inline void SetAlpha(SpriteSlot *slot, u32 i, int alpha) { SpriteSetColour(slot, i, 0x80, 0x80, 0x80, alpha); }
/* Opens a menu: places its items one under the other (each tells its own height), selects the first one that can be selected and puts the marker beside
   it. An item can also ask for no marker. The stick of the first pad is read at once, so that one held since before is not taken for a new push
   (probably; 800d4224 uses stick_x and stick_y). */
void Menu::Open() {
    S *menu = (S *)this;
    SpriteSlot *slot;
    V3 place;
    u8 i;
    set3(&place, (float)menu->xc + 16.0f, 16.0f + (float)menu->xe, 0.0f);
    menu->direction = 0;
    menu->selected = menu->item_count;
    for (i = 0; i < menu->item_count; i++) {
        if (menu->items[i]->f24()) {
            if (menu->selected == menu->item_count) menu->selected = i;
        }
        menu->items[i]->f8(&place);
        place.y = (float)menu->items[i]->f2c() + place.y;
    }
    if (menu->selected != menu->item_count) {
        u32 block = menu->x8 / 16;
        u32 sprite = menu->x8 - block * 16;
        SpriteUv *glyph;
        int height;
        u8 j;
        u32 mark;
        slot = SlotAt(menu, block);
        glyph = (SpriteUv *)&D_802f60a8[0x68];
        UseGlyph(slot, sprite, *glyph);
        height = 1 + (glyph->v1 - glyph->v0);
        set3(&place, (float)menu->xc + (float)menu->marker_x, 16.0f + (float)menu->xe, 0.0f);
        for (j = 0; j < menu->selected; j++) {
            place.y = place.y + (float)menu->items[j]->f2c();
        }
        mark = menu->items[menu->selected]->f30();
        if (mark == 0xffffffff) {
            SetAlpha(slot, sprite, 0);
        } else {
            place.y += (float)mark;
            SetAlpha(slot, sprite, 0x80);
        }
        *(V3 *)SpriteVertexAt(slot, sprite) = place;
        SpriteVertexAt(slot, sprite)->size = (sda_m7118 << 16) | height;
        *SpriteAngleAt(slot, sprite) = 0;
    }
    sda_m7500->stick_x = (float)D_80385970[**D_80365d8c.first].b2 / 56.0f;
    sda_m7500->stick_y = (float)D_80385970[**D_80365d8c.first].b3 / -56.0f;
}

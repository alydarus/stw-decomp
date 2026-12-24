/* 800c62b4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func RoundTimer_Update */
//CPP
#include "match/ctx.h"

/* 800c62b4: round timer of the HUD: puts the timer sprite at the first screen anchor, shows its size, and prints the
   seconds left (yellow for the last ten). Xbox twin: default.xbe 0x1904d0, same statements in the same order.
   - setSize: the u16 upper half leaves a masked copy that the shift by 16 absorbs; the instruction itself is gone but it
     decides the order of words 26/27 (conversion of y before the load of x). Used for both sprites.
     Evidence: SetWidth(u16 w) { ... w << 16 } on the same size word in the exact 80077174 and 8007774c.
     Grey area: the Xbox build shows only the shift and the sprite sheet classes of 800c31d0 / 800c1f08 take u32 here, so the
     u16 rests on those two functions and on this order. */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
struct V3 { float x, y, z; };
struct V4 { float x, y, z, w; };
struct Vertex { float pos[3]; u32 color; };
struct SpriteList {
    char *page; u16 x4; u16 row;
    void setPosition(int k, const V4 &p) {
        Vertex *v = (Vertex *)(page + row * sizeof(Vertex) + k * sizeof(Vertex));
        v->pos[0] = p.x;
        v->pos[1] = p.y;
        v->pos[2] = p.z;
    }
    void setTexture(int k, u32 uv) { *(u32 *)(page + row * sizeof(Vertex) + k * sizeof(Vertex) + 0xc) = uv; }
    /* upper half of the size word as u16, like SetWidth(u16) on the same word in the exact 80077174 and 8007774c */
    void setSize(int k, u16 h, u32 w) { setTexture(k, w | h << 16); }
};
struct Timer { SpriteList *list; u32 slot; int width; u32 half; };
struct Size { int w, h; };
struct Color { u8 r, g, b, a; };
struct Point { short x, y; };
struct Game { char p[0x2c]; int timeLeft; };
struct Match { char p[0xbc]; Game *game; char pc0[0x5f4 - 0xc0]; int state; };
struct Hud { char p[0x1c60]; float alpha; };
/* shared header string tables; the linker kept only the strings, which open the file's pool at 0x802f6288 (as in 800d16a0) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
static const char *verse[1] = { "KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo" };
static const char *operatorName[10] = { "<", ">", "=", "<=", ">=", "!=", "+", "-", "*", "/" };
static const char *text[3] = { "UI spritelists", "|%s", "%+d" };
extern "C" {
extern Point D_8038d1b4[];
extern struct { char p[0xc]; void *font; } D_80361bf8;
extern Match *sda_m7708;
extern Hud *sda_m7504;
void Hide__17TextLine_800c6568Fv(Timer *);
u8 PlayerProgress_GetKeys(void *);
int sprintf(char *, const char *, ...);
int Font_PrintText(void *, char *, V4 *, Size *, Color *, int, int, float, float);
void RoundTimer_Update(Timer *t);
}
/* sprites are kept sixteen to a list */
static inline SpriteList *listOf(Timer *t, u32 slot) { return &t->list[slot >> 4]; }
static inline void setYellow(Color &c, float alpha) { c.r = 128; c.g = 128; c.b = 0; c.a = 128.0f * alpha; }
static inline void setWhite(Color &c, float alpha) { c.r = 128; c.g = 128; c.b = 128; c.a = 128.0f * alpha; }
void RoundTimer_Update(Timer *t) {
    Hide__17TextLine_800c6568Fv(t);
    u32 n = t->slot;
    int k = n - (n & ~15);
    SpriteList *list = listOf(t, n);
    if (sda_m7708->state == 4) {
        V4 pos;
        Color col;
        pos.z = 0.0f;
        pos.x = 42.0f + (float)(D_8038d1b4[0].x + (t->half >> 1));
        pos.y = 64.0f + (float)D_8038d1b4[0].y;
        list->setPosition(k, pos);
        list->setSize(k, t->half, t->half);
        Size size = { 0, 20 };
        char buf[8];
        size.w = t->half;
        pos.x -= (float)(t->half >> 1);
        short left = sda_m7708->game->timeLeft;
        if ((u32)left <= 10) setYellow(col, sda_m7504->alpha);
        else setWhite(col, sda_m7504->alpha);
        sprintf(buf, "%d", left);
        t->width = Font_PrintText(D_80361bf8.font, buf, &pos, &size, &col, 0, 2, 16.0f, 0.0f);
    } else {
        list->setTexture(k, -1);
    }
    SpriteList *next;
    u32 m = t->slot + 1;
    u32 page = m >> 4;
    m -= m & ~15;
    next = t->list + page;
    if (PlayerProgress_GetKeys(sda_m7708->game)) next->setSize(m, t->half, t->half);
    else next->setTexture(m, -1);
}

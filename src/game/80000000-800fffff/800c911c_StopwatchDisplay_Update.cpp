/* StopwatchDisplay_Update @ 800c911c  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; shape of the Xbox function 0x189790); polished by alydarus (AI-generated: Claude Opus 5.6)
 * Clock display of the HUD: unless the text handle is -1, rotates the hand (7, -17) by hand_angle * 2 * pi / 256 (wrapped to
 * 2 pi), writes middle + turned and middle - turned (middle from the screen origin D_8038d1b4 +0x14/+0x16, +60) into the next two pool slots
 * (size word width << 16 | height, angle hand_angle and hand_angle + 0x80), steps hand_angle, formats minutes:seconds of stopwatch->left (minutes capped
 * at 99), picks the colour (red flash, blinking orange, else grey; alpha 128 * the global fade +0x1c60), frees the old text
 * (TextManager_RemoveText) and draws the new one (Font_PrintText).
 * Evidence:
 *  - Strip {pages, first vertex} is the 8-byte vertex range every HUD component starts with: the init
 *    800c8fe0 writes both words, the release 800c9710 (Xbox 0x1921a0) walks the pair, and 800bf6c4 holds a second one
 *    at +8. The slot index reads `first` once through the derived object and once through the Strip helpers: the DOL keeps
 *    the 0x4330 word in r6 and `first` in r5, which MWCC only gives when the two reads are different expressions (one load
 *    after merging); with a single expression the two registers swap.
 *  - The Xbox copies hand into a second V4 before the rotation (0x1897c6-0x189807) and rotates that copy, reading old x/y
 *    first; it takes cos and sin of the float angle (cosf/sinf), here the MSL_C cmath inlines over cos/sin.
 *  - The DOL materialises the flash test as a bool (li 1 / li 0, clrlwi.), hence the bool local.
 *  - Font_PrintText has no published source; its third argument is the V4 address on the Xbox (clean callers declare
 *    it as V3 * in 800c97a4 and V4 * in 800cd48c/800ce994/800cf0ec). */
/* Field names: alpha: the fade of the whole display, as in 800c62b4 */
/* Review (GPT-6.2 Astra): GC 800c8ff8/800c9004 set the Strip pair; 800c974c/50 use it together. ORIGINAL READS UNSET VALUE: 800c95d0 passes textPlace at sp+0x14 with w at sp+0x20 unset; 800780bc reads it. */
#include "refs/tp/libs/dolphin/include/dolphin/types.h"
#define MSL_INLINE inline
#include "refs/tp/libs/PowerPC_EABI_Support/MSL/MSL_C/MSL_Common/Include/cmath"
#undef MSL_INLINE
#include "include/game/inl_shared.h"
extern "C" {
f64 cos(f64);
f64 sin(f64);
}
struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 ax, f32 ay, f32 az) : x(ax), y(ay), z(az) {}
    V4 operator+(const V4 &o) const { return V4(x + o.x, y + o.y, z + o.z); }
    V4 operator-(const V4 &o) const { return V4(x - o.x, y - o.y, z - o.z); }
};
struct Colour { u8 r, g, b, a; void set(u8 ar, u8 ag, u8 ab, f32 k) { r = ar; g = ag; b = ab; a = 128.0f * k; } };
struct Size { int w, h; };
struct SpritePoint { f32 x, y, z; u32 size; };
struct SpritePage { SpritePoint e[16]; Colour uv[16]; Colour colour[16]; u8 angle[16]; };
struct PageRef { SpritePage *block; u16 pad; u16 first; SpritePoint *at(u32 i) { return &(&block->e[first])[i]; } };
struct Stopwatch { char p0[0x24]; f32 left; f32 flash_threshold; char p2c[0x55 - 0x2c]; u8 blinking; };
struct Strip { PageRef *pages; u32 first; };
static inline PageRef *blk(Strip *s) { return &s->pages[s->first >> 4]; }
static inline u32 blk_first(Strip *s) { return (s->first >> 4) * 16; }
struct StopwatchDisplay : Strip { u32 width; u32 height; u8 hand_angle; Stopwatch *stopwatch; int text; };
struct ScreenOrigin { char p[0x14]; s16 x; s16 y; };
struct TextManager { char p[0xc]; void *font; };
struct Hud { char p[0x1c60]; f32 alpha; };
extern "C" {
extern ScreenOrigin D_8038d1b4;
extern TextManager D_80361bf8;
/* texts of the shared header; they open the strings of this unit at 0x802f6288 */
#include "include/shared/pixel_format_names.h"
/* texts of the functions before this one */
static const char *earlierText[15] = {
    "KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo", "<", ">", "=", "<=", ">=", "!=", "+", "-", "*", "/",
    "UI spritelists", "|%s", "%+d", "%d",
};
extern Hud *D_8047877c;
int sprintf(char *s, const char *format, ...);
void TextManager_RemoveText(TextManager *, int, int);
int Font_PrintText(void *, char *, V4 *, Size *, Colour *, int, int, f32, f32);
void StopwatchDisplay_Update(StopwatchDisplay *o);
}
enum { NO_TEXT = -1, PAGE_SPRITES = 16, MOST_MINUTES = 99 };
#define PI 3.1415927f
/* The stopwatch of the HUD, once a frame: two sprites that circle round its middle, and the time left as a text. */
void StopwatchDisplay_Update(StopwatchDisplay *display) {
    if (display->text == NO_TEXT) return;
    /* hand_angle goes once round in 256 frames; the two sprites stand opposite each other */
    V4 hand(7.0f, -17.0f, 0.0f);
    V4 turned = hand;
    f32 cosine = cosf(wrap(PI * (display->hand_angle * 2) / 256.0f, 6.2831855f));
    f32 sine = sinf(wrap(PI * (display->hand_angle * 2) / 256.0f, 6.2831855f));
    turned.x = hand.x * cosine - hand.y * sine;
    turned.y = hand.x * sine + hand.y * cosine;
    V4 middle(D_8038d1b4.x, D_8038d1b4.y + 60, 0.0f);
    u32 index = display->first - blk_first(display);
    PageRef *page = blk(display);
    V4 place = middle + turned;
    SpritePoint *point = page->at(index);
    point->x = place.x; point->y = place.y; point->z = place.z;
    page->at(index)->size = display->width << 16 | display->height;
    (&page->block->angle[page->first])[index] = display->hand_angle;
    if (++index == PAGE_SPRITES) { index = 0; page++; }
    place = middle - turned;
    point = page->at(index);
    point->x = place.x; point->y = place.y; point->z = place.z;
    page->at(index)->size = display->width << 16 | display->height;
    (&page->block->angle[page->first])[index] = display->hand_angle + 0x80;
    display->hand_angle++;
    /* minutes:seconds */
    u32 seconds = display->stopwatch->left;
    u32 minutes = seconds / 60;
    u32 rest = seconds - minutes * 60;
    if (minutes > MOST_MINUTES) minutes = MOST_MINUTES;
    char text[12];
    sprintf(text, "%.2d:%.2d", minutes, rest);
    V4 textPlace(D_8038d1b4.x - 50, D_8038d1b4.y + 60, 0.0f);
    Size textSize = { 100, 20 };
    Stopwatch *watch = display->stopwatch;
    /* dark red when little time is left; a blinking watch changes between dark and light red twice a second; otherwise grey */
    bool flash;
    if (watch->left < watch->flash_threshold) flash = true;
    else if (watch->blinking) flash = (int)(watch->left * 2.0f) & 1;
    else flash = false;
    Colour colour;
    if (flash) {
        colour.set(0x80, 0, 0, D_8047877c->alpha);
    } else if (watch->blinking) {
        colour.set(0xff, 0x30, 0x30, D_8047877c->alpha);
    } else {
        colour.set(0x80, 0x80, 0x80, D_8047877c->alpha);
    }
    /* the old text goes, the new one comes */
    TextManager_RemoveText(&D_80361bf8, display->text, 0);
    display->text = Font_PrintText(D_80361bf8.font, text, &textPlace, &textSize, &colour, 0, 2, 16.0f, 0.0f);
}

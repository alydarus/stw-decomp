/* 800cff8c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Update__7RollersFv */
//CPP
#include "match/ctx.h"
#include "include/shared/limits.h"

/* The vector is copied field by field as floats (0x800d016c to 0x800d0198), so Vector has its own copy constructor;
   the default one copies words. */
typedef unsigned char u8;
typedef unsigned int u32;
struct Vector {
    float x, y, z, w;
    Vector(const Vector &v) : x(v.x), y(v.y), z(v.z), w(v.w) {}
};
struct Extent { int width; u32 height; };
struct Colour { u8 r, g, b, a; };
struct Font;
/* prints texts that stay until they are taken away */
struct TextPrinter {
    char p0[0xc];
    Font *font[4];
};
struct Clock { float now; float step; float x8; };
struct Game { char p0[0x65]; u8 paused; };
struct Flags { u8 a, b; };
struct Mode { char p0[0x7c]; int state; };
extern "C" {
extern TextPrinter D_80361bf8;
extern Colour D_8035b330[];
extern Game D_803a64dc;
extern Clock D_80360434;
Flags D_80478c18;
extern Mode D_8038d3c8;
extern void *D_804575a0[];
void TextManager_RemoveText(TextPrinter *, int text, int font);    /* takes a text away */
void Font_SetVerticalClip(float top, float bottom);              /* texts are cut off outside these lines */
int Font_PrintText(Font *, const char *, Vector *at, Extent *, Colour *, int align, int, float size, float);
void Font_ResetVerticalClip();
}
/* a text that rolls up through its box: waits for `wait` lines, rolls `lines` lines, waits `wait` lines again */
struct Roller {
    const char *text;
    int printed;    /* -1: none */
    u8 lines;
    u8 wait;
    char pa[2];
    float start;
    Vector at;
    Extent box;
    float size;
    float time;     /* for all of it */
    float rolled;
    u8 on;
    char p35[3];
    void Remove() {
        if (printed != -1) {
            TextManager_RemoveText(&D_80361bf8, printed, 0);
            printed = -1;
        }
    }
    void Update() {
        if (on && (lines || printed == -1)) {
            float now = D_80360434.now - start;
            float perLine = time / (float)(lines + wait * 2);
            float waited = (float)wait * perLine;
            float rolling = (float)lines * perLine;
            float full = (float)lines * (2.0f + size);
            float roll;
            if (now <= waited) {
                roll = 0.0f;
            } else if (now >= waited + rolling) {
                roll = full;
            } else {
                roll = full * (now - waited) / rolling;
            }
            if (roll != rolled || printed == -1) {
                Remove();
                if (text && on && !D_803a64dc.paused) {
                    Vector place = at;
                    float half = size / 2.0f;
                    Font_SetVerticalClip(1.0f + (place.y - half), place.y + (float)box.height - half - 2.0f);
                    Colour colour = D_8035b330[ENTITY_MANAGER_AT(0x3ee0) / 4];
                    Extent all = box;
                    place.y -= rolled;
                    all.height = 480;
                    printed = Font_PrintText(D_80361bf8.font[0], text, &place, &all, &colour, 0, 2, size, 0.0f);
                    Font_ResetVerticalClip();
                }
                rolled = roll;
            }
        }
    }
};
struct Rollers {
    Roller roller[6];
    u8 MayShowThird() {
        u8 may = 0;
        u8 quiet = 0;
        if (!roller[0].text && !roller[1].text && !D_80478c18.b && !D_80478c18.a && (D_8038d3c8.state == 0 || D_8038d3c8.state == 6))
            quiet = 1;
        if (quiet && !D_804575a0[0]) may = 1;
        return may;
    }
    void Update();
};
void Rollers::Update() {
    u8 may = MayShowThird();
    roller[0].Update();
    roller[1].Update();
    if (roller[2].on && !may) roller[2].Remove();
    else roller[2].Update();
    roller[3].Update();
    roller[4].Update();
    roller[5].Update();
}

/* 800e9d48 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Update__9DebugMenuFv */
//CPP
#include "match/ctx.h"

/* The debug menu, one frame: moves through the pages and items with the pad, toggles items and edits the
   camera and light values of the scene.
   The Left case sets redraw twice: two stores to 0x798 at 0x800e9f78 and 0x800e9f88. */
typedef unsigned char u8;
typedef unsigned int u32;
typedef float f32;
/* the buttons of a pad (PADStatus.button) */
struct PadStatus {
    u8 x0 : 3, start : 1, y : 1, x : 1, b : 1, a : 1;
    u8 x8 : 1, l : 1, r : 1, z : 1, up : 1, down : 1, right : 1, left : 1;
    char p2[10];
};
struct Colour3 { u8 r, g, b; };
struct Colour4 { u8 r, g, b, a; };
struct Light { Colour3 sun; Colour3 amb; Colour4 sh; int fog; Colour4 fogColour; };    /* texts of items 0x77 to 0x8b: Fog, Fog R, Sun R, Ambient R, Shadow R */
struct Vector { f32 x, y, z, w; };
struct Scene { Vector pos; Vector tgt; Light l; };
/* a page of the menu: its title item and its items first to end */
struct Page { int title; int first; int end; };
struct PadList { int *first; };
struct Game { char p0[0xa4]; PadList *pads; };
extern "C" {
extern char D_8031d160[][64];    /* the item texts */
extern Page D_80322ae0[];         /* the pages */
extern Game D_80365d8c;
extern PadStatus D_80385970[];    /* the pads now */
extern PadStatus D_80385940[];    /* the pads last frame */
extern char D_803d837c[];         /* the scene */
extern u8 sda_m7068[2];
extern f32 sda_m7020;
extern f32 sda_m7e50;
void DebugPause_CloseMenus(u8 *);
void SceneLightingState_GetCurrent(Scene *, void *);    /* reads the scene settings */
void SceneLightingState_SetCurrent(void *, Scene *);    /* sets them */
int sprintf(char *, const char *, ...);    /* 0x802c9f14 */
}
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802f9f40
   (pointer tables that survived: 0x80325728 and 0x80323264) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
static const char *headerVerse = "KinouNoKizuONokoshiteIteMoShinjitaiKokoroHodoIteYukereTo";
/* text of the functions that come before this one in the file, in pool order from 0x802fa0eb */
static const char *earlierText[14] = {
    "<",
    ">",
    "=",
    "<=",
    ">=",
    "!=",
    "+",
    "-",
    "*",
    "/",
    "%d",
    "%f",
    "%.02f",
    "%.03f",
};
static inline u8 PressedUp(int i) { return D_80385970[i].up && !D_80385940[i].up; }
static inline u8 PressedDown(int i) { return D_80385970[i].down && !D_80385940[i].down; }
static inline u8 PressedLeft(int i) { return D_80385970[i].left && !D_80385940[i].left; }
static inline u8 PressedRight(int i) { return D_80385970[i].right && !D_80385940[i].right; }
static inline u8 PressedX(int i) { return D_80385970[i].x && !D_80385940[i].x; }
static inline u8 PressedA(int i) { return D_80385970[i].a && !D_80385940[i].a; }
static inline u8 PressedY(int i) { return D_80385970[i].y && !D_80385940[i].y; }
static inline u8 PressedL(int i) { return D_80385970[i].l && !D_80385940[i].l; }
static inline u8 PressedR(int i) { return D_80385970[i].r && !D_80385940[i].r; }
static inline u8 PressedZ(int i) { return D_80385970[i].z && !D_80385940[i].z; }
struct DebugMenu {
    char p0[0x28];
    u8 changed[0x168];
    u32 saved[0x17e];    /* the item each page was left on */
    int item;
    u32 page;
    char p790[5];
    u8 rebuild;
    u8 built;
    u8 open;
    u8 redraw;
    char p799[0x7c0 - 0x799];
    int applyIn;
    void Build();             /* 0x800e92ec */
    void Apply();             /* 0x800e9c94 */
    void Choose(int item);    /* 0x800eace0 */
    void Changed();           /* 0x800ebe44 */
    void Draw(int page);      /* 0x800ebfb8 */
    void Update();
};
void DebugMenu::Update() {
    int i;
    int sel;
    u32 k;
    if (open == 0) return;
    if (rebuild != 0) {
        Build();
        rebuild = 0;
        built = 1;
    }
    if (applyIn != 0) {
        applyIn--;
        if (applyIn == 0) {
            Apply();
            redraw = 1;
        }
    }
    sel = page;
    i = *D_80365d8c.pads->first;
    if (PressedUp(i)) {
        redraw = 1;
        do {
            item--;
            if (item < D_80322ae0[page].first) item = D_80322ae0[page].end - 1;
        } while (D_8031d160[item][0] == 0);
    } else if (PressedDown(i)) {
        redraw = 1;
        do {
            item++;
            if (item >= D_80322ae0[page].end) item = D_80322ae0[page].first;
        } while (D_8031d160[item][0] == 0);
    } else if (PressedLeft(i)) {
        redraw = 1;
        if (page != 0) {
            redraw = 1;
            sel = 0;
            saved[page] = item;
            item = D_80322ae0[page].title;
        } else if (item != 0) {
            item = 0;
        } else {
            item = 0x16;
        }
    } else if (PressedRight(i)) {
        for (k = 1; k < 0x18; k++) {
            if (item == D_80322ae0[k].title) {
                redraw = 1;
                changed[item] = 0;
                sel = k;
                if (saved[k] != 0) item = saved[k];
                else item = D_80322ae0[k].first;
                break;
            }
        }
    } else if (PressedX(i)) {
        changed[0x66] = 1;
        redraw = 1;
        Choose(item);
    } else if (PressedA(i)) {
        int v = item;
        u8 a = 1;
        u8 b = 1;
        if (v == 0x3b && changed[0x39] == 0 && changed[0x3b] == 0) {
            a = 0;
            b = 0;
        }
        if (v > 0x76 && v < 0x8e) {
            a = 0;
            b = 0;
        }
        if (a) {
            if (changed[v] != 0) changed[v] = 0;
            else changed[v] = 1;
        }
        int j;
        redraw = 1;
        for (j = 1; j < 0x18; j++) {
            if (item == D_80322ae0[j].title) {
                changed[item] = 0;
                sel = j;
                b = 0;
                if (saved[j] != 0) item = saved[j];
                else item = D_80322ae0[j].first;
                break;
            }
        }
        if (item == D_80322ae0[page].first && page != 0) {
            changed[item] = 0;
            b = 0;
            sel = 0;
            saved[page] = item;
            item = D_80322ae0[page].title;
        }
        if (b) {
            Choose(item);
            Changed();
        }
    } else if (PressedY(i) || PressedX(i)) {
        Scene c;
        Scene e;
        int d;
        SceneLightingState_GetCurrent(&e, D_803d837c);
        c.pos.x = e.pos.x;
        c.pos.y = e.pos.y;
        c.pos.z = e.pos.z;
        c.pos.w = e.pos.w;
        c.tgt.x = e.tgt.x;
        c.tgt.y = e.tgt.y;
        c.tgt.z = e.tgt.z;
        c.tgt.w = e.tgt.w;
        c.l = e.l;
        i = *D_80365d8c.pads->first;
        d = PressedY(i) ? 1 : -1;
        if (PressedL(i)) d <<= 1;
        if (PressedR(i)) d <<= 1;
        if (PressedZ(i)) d <<= 1;
        changed[item] = 1;
        applyIn = 10;
        switch (item) {
        case 0x77: c.l.fog += d; break;
        case 0x78: c.l.fogColour.r += d; break;
        case 0x79: c.l.fogColour.g += d; break;
        case 0x7a: c.l.fogColour.b += d; break;
        case 0x7b: c.l.fogColour.a += d; break;
        case 0x82: c.l.sun.r += d; break;
        case 0x83: c.l.sun.g += d; break;
        case 0x84: c.l.sun.b += d; break;
        case 0x7c: c.pos.x += d; break;
        case 0x7d: c.pos.z += d; break;
        case 0x7e: c.pos.y += d; break;
        case 0x7f: c.tgt.x += d; break;
        case 0x80: c.tgt.z += d; break;
        case 0x81: c.tgt.y += d; break;
        case 0x85: c.l.amb.r += d; break;
        case 0x86: c.l.amb.g += d; break;
        case 0x87: c.l.amb.b += d; break;
        case 0x88: c.l.sh.r += d; break;
        case 0x89: c.l.sh.g += d; break;
        case 0x8a: c.l.sh.b += d; break;
        case 0x8b: c.l.sh.a += d; break;
        case 0x8c: sda_m7020 += d; break;
        case 0x8d: sda_m7e50 += d / 1000.0f; break;
        }
        SceneLightingState_SetCurrent(D_803d837c, &c);
        /* show the new values */
        {
            Scene now;
            Scene shown;
            f32 px, py, pz, tx, ty, tz;
            SceneLightingState_GetCurrent(&now, D_803d837c);
            px = now.pos.x;
            py = now.pos.y;
            pz = now.pos.z;
            tx = now.tgt.x;
            ty = now.tgt.y;
            tz = now.tgt.z;
            shown.l = now.l;
            sprintf(D_8031d160[0x77] + 0xd, "%d", shown.l.fog);
            sprintf(D_8031d160[0x78] + 0xd, "%d", shown.l.fogColour.r);
            sprintf(D_8031d160[0x79] + 0xd, "%d", shown.l.fogColour.g);
            sprintf(D_8031d160[0x7a] + 0xd, "%d", shown.l.fogColour.b);
            sprintf(D_8031d160[0x7b] + 0xd, "%d", shown.l.fogColour.a);
            sprintf(D_8031d160[0x7c] + 0xd, "%f", px);
            sprintf(D_8031d160[0x7d] + 0xd, "%f", pz);
            sprintf(D_8031d160[0x7e] + 0xd, "%f", py);
            sprintf(D_8031d160[0x7f] + 0xd, "%f", tx);
            sprintf(D_8031d160[0x80] + 0xd, "%f", tz);
            sprintf(D_8031d160[0x81] + 0xd, "%f", ty);
            sprintf(D_8031d160[0x82] + 0xd, "%d", shown.l.sun.r);
            sprintf(D_8031d160[0x83] + 0xd, "%d", shown.l.sun.g);
            sprintf(D_8031d160[0x84] + 0xd, "%d", shown.l.sun.b);
            sprintf(D_8031d160[0x85] + 0xd, "%d", shown.l.amb.r);
            sprintf(D_8031d160[0x86] + 0xd, "%d", shown.l.amb.g);
            sprintf(D_8031d160[0x87] + 0xd, "%d", shown.l.amb.b);
            sprintf(D_8031d160[0x88] + 0xd, "%d", shown.l.sh.r);
            sprintf(D_8031d160[0x89] + 0xd, "%d", shown.l.sh.g);
            sprintf(D_8031d160[0x8a] + 0xd, "%d", shown.l.sh.b);
            sprintf(D_8031d160[0x8b] + 0xd, "%d", shown.l.sh.a);
            sprintf(D_8031d160[0x8c] + 0xd, "%.02f", sda_m7020);
            sprintf(D_8031d160[0x8d] + 0xd, "%.03f", sda_m7e50);
            }
        Draw(sel);
    } else if (changed[0x3c] != 0) {
        changed[item] = 0;
        DebugPause_CloseMenus(sda_m7068);
    }
    if (redraw != 0) Draw(sel);
}

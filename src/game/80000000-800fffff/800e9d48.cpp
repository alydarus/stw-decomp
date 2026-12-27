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
void GamePause_CloseMenus(u8 *);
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
        GamePause_CloseMenus(sda_m7068);
    }
    if (redraw != 0) Draw(sel);
}

/* the texts of the items: names of pages, switches and values; the empty ones and those behind the last are filled in while the game runs */
extern "C" char D_8031d160[358][64] = {
    /*   0 */ "Difficulty Level -->",
    /*   1 */ "Reload -->",
    /*   2 */ "Super Powers -->",
    /*   3 */ "Camera -->",
    /*   4 */ "Cam Finder -->",
    /*   5 */ "Tools -->",
    /*   6 */ "Level Reset",
    /*   7 */ "Debug lines",
    /*   8 */ "Worldspawn -->",
    /*   9 */ "Replay -->",
    /*  10 */ "Andy -->",
    /*  11 */ "Clive -->",
    /*  12 */ "Dan K -->",
    /*  13 */ "Dan P -->",
    /*  14 */ "Gil -->",
    /*  15 */ "Peter -->",
    /*  16 */ "Shane -->",
    /*  17 */ "Simon -->",
    /*  18 */ "Ting -->",
    /*  19 */ "Morv -->",
    /*  20 */ "XBox -->",
    /*  21 */ "Load Level -->",
    /*  22 */ "Section -->",
    /*  23 */ "Masters -->",
    /*  24 */ "",
    /*  25 */ "",
    /*  26 */ "Back",
    /*  27 */ "Hard",
    /*  28 */ "Normal",
    /*  29 */ "Moderate",
    /*  30 */ "Easy",
    /*  31 */ "",
    /*  32 */ "Back",
    /*  33 */ "Level Reset",
    /*  34 */ "Level Soft Reload",
    /*  35 */ "Level Hard Reload",
    /*  36 */ "Load battle data",
    /*  37 */ "Save Menu Selections",
    /*  38 */ "Load Saved Menu Selections",
    /*  39 */ "",
    /*  40 */ "Back",
    /*  41 */ "Benny Hill mode",
    /*  42 */ "Invincible",
    /*  43 */ "1 Hit Kills",
    /*  44 */ "Stench of EVIL",
    /*  45 */ "refill power bar",
    /*  46 */ "give key",
    /*  47 */ "Infinite arrows",
    /*  48 */ "Flaming arrows",
    /*  49 */ "Invisible",
    /*  50 */ "Rage pickup",
    /*  51 */ "Fear the Spartan!",
    /*  52 */ "Refill health on death",
    /*  53 */ "L3 refills power",
    /*  54 */ "L3 turns everyone to stone",
    /*  55 */ "",
    /*  56 */ "Back",
    /*  57 */ "Debug Free Camera",
    /*  58 */ "Sparky Untargettable",
    /*  59 */ "Position Spartan At Camera",
    /*  60 */ "Hide Debug Menu",
    /*  61 */ "Toggle UI",
    /*  62 */ "Control Info",
    /*  63 */ "Display Tgt",
    /*  64 */ "Search Off",
    /*  65 */ "Adjustable",
    /*  66 */ "Create Fixed",
    /*  67 */ "Keep Tgt Off",
    /*  68 */ "Keep Tgt Tolerance",
    /*  69 */ "Keep Tgt Decide By Los",
    /*  70 */ "Keep Tgt Reset",
    /*  71 */ "Height Adjust",
    /*  72 */ "Fov Adjust",
    /*  73 */ "",
    /*  74 */ "Back",
    /*  75 */ "Debug Free Camera",
    /*  76 */ "Sparky Untargettable",
    /*  77 */ "Sparky Proximity Finder",
    /*  78 */ "Cam Finder",
    /*  79 */ "Sparky is Finder Target",
    /*  80 */ "Limit: Enemies Only",
    /*  81 */ "Limit: Friends Only",
    /*  82 */ "Limit: Living Only",
    /*  83 */ "Next character",
    /*  84 */ "Prev character",
    /*  85 */ "Camera Follow Target",
    /*  86 */ "Target See Player",
    /*  87 */ "Kill Target",
    /*  88 */ "Gib Target",
    /*  89 */ "Bash Target",
    /*  90 */ "Burn Target",
    /*  91 */ "Gas Target",
    /*  92 */ "Turn target to stone",
    /*  93 */ "Spawn Explosion",
    /*  94 */ "Text display: Reactions",
    /*  95 */ "Text display: Char Info",
    /*  96 */ "Text display: Collision",
    /*  97 */ "Lock Collision Outline",
    /*  98 */ "Adjust Collision Offset",
    /*  99 */ "Toggle World Display",
    /* 100 */ "",
    /* 101 */ "Back",
    /* 102 */ "Single Step",
    /* 103 */ "Draw Entities",
    /* 104 */ "Anim Viewer",
    /* 105 */ "Show Weapon Points",
    /* 106 */ "Show Shield Points",
    /* 107 */ "Show Sword impact radii",
    /* 108 */ "Show Arrow impact radii",
    /* 109 */ "Show Repulsion radii",
    /* 110 */ "Use Spheres",
    /* 111 */ "Show Skeletons",
    /* 112 */ "Don't Show Skins",
    /* 113 */ "Cross on Bone 0",
    /* 114 */ "Reset to Pelvis",
    /* 115 */ "Prev Bone",
    /* 116 */ "Next Bone",
    /* 117 */ "",
    /* 118 */ "Back",
    /* 119 */ "Fog          ",
    /* 120 */ "Fog R        ",
    /* 121 */ "Fog G        ",
    /* 122 */ "Fog B        ",
    /* 123 */ "Fog A        ",
    /* 124 */ "Sun pos X    ",
    /* 125 */ "Sun pos Y    ",
    /* 126 */ "Sun pos Z    ",
    /* 127 */ "Sun target X ",
    /* 128 */ "Sun target Y ",
    /* 129 */ "Sun target Z ",
    /* 130 */ "Sun R        ",
    /* 131 */ "Sun G        ",
    /* 132 */ "Sun B        ",
    /* 133 */ "Ambient R    ",
    /* 134 */ "Ambient G    ",
    /* 135 */ "Ambient B    ",
    /* 136 */ "Shadow R     ",
    /* 137 */ "Shadow G     ",
    /* 138 */ "Shadow B     ",
    /* 139 */ "Shadow A     ",
    /* 140 */ "Cloud height ",
    /* 141 */ "Cloud scale  ",
    /* 142 */ "",
    /* 143 */ "Back",
    /* 144 */ "Start recording",
    /* 145 */ "Stop recording",
    /* 146 */ "Replay checked",
    /* 147 */ "Replay unchecked",
    /* 148 */ "Replay to movie",
    /* 149 */ "",
    /* 150 */ "Back",
    /* 151 */ "Debug info for All:",
    /* 152 */ "Don't Hit.",
    /* 153 */ "Disable Combat Engine",
    /* 154 */ "Accelerate Hydra fight",
    /* 155 */ "Show Slots",
    /* 156 */ "Show Player Slots",
    /* 157 */ "Show all health",
    /* 158 */ "Show position Calcs",
    /* 159 */ "Show melee info",
    /* 160 */ "Show targetting",
    /* 161 */ "Show Dead Reckonning",
    /* 162 */ "Show Mover",
    /* 163 */ "Show Tactical",
    /* 164 */ "Show Attackers",
    /* 165 */ "Show Charges",
    /* 166 */ "Disable Charges",
    /* 167 */ "Show Mullers",
    /* 168 */ "Show All Waypoints",
    /* 169 */ "Show expense marker",
    /* 170 */ "Show Active combat Modules",
    /* 171 */ "Show Prox list",
    /* 172 */ "SHow on ground",
    /* 173 */ "Show my Victims",
    /* 174 */ "Refill NPC Power Bar",
    /* 175 */ "",
    /* 176 */ "Back",
    /* 177 */ "Timing bars",
    /* 178 */ "All Bling Off",
    /* 179 */ "Post Process colour Off",
    /* 180 */ "All textures high (No off)",
    /* 181 */ "All characters high",
    /* 182 */ "Capture res * 1",
    /* 183 */ "Capture res * 2",
    /* 184 */ "Capture res * 4",
    /* 185 */ "Capture res * 8",
    /* 186 */ "Capture res * 16",
    /* 187 */ "",
    /* 188 */ "Back",
    /* 189 */ "Display Waypoints",
    /* 190 */ "Display Waypoint Links",
    /* 191 */ "Display Chr Path",
    /* 192 */ "LOS Pathfind Check",
    /* 193 */ "Show Flagged Unreachable",
    /* 194 */ "Set UN-Reachable",
    /* 195 */ "Set Reachable",
    /* 196 */ "",
    /* 197 */ "Back",
    /* 198 */ "Show Combat Spheres",
    /* 199 */ "",
    /* 200 */ "Back",
    /* 201 */ "Show Stats",
    /* 202 */ "Entity log",
    /* 203 */ "Show alliance group stats",
    /* 204 */ "Make movie",
    /* 205 */ "",
    /* 206 */ "Back",
    /* 207 */ "Invincible",
    /* 208 */ "Debug Free Cam",
    /* 209 */ "Toggle UI",
    /* 210 */ "Adjust camera",
    /* 211 */ "Create fixed cam",
    /* 212 */ "Cam finder",
    /* 213 */ "Cam follow",
    /* 214 */ "Make movie",
    /* 215 */ "Level reset",
    /* 216 */ "",
    /* 217 */ "Back",
    /* 218 */ "Current effects",
    /* 219 */ "Warn about sampled effects",
    /* 220 */ "",
    /* 221 */ "Back",
    /* 222 */ "Enable sound debug info",
    /* 223 */ "",
    /* 224 */ "Back",
    /* 225 */ "Show score",
    /* 226 */ "Debug skips as restart point",
    /* 227 */ "Don't reset on debug skips",
    /* 228 */ "Special build only, stop render",
    /* 229 */ "Tutorial spam count reset",
    /* 230 */ "*",
    /* 231 */ "",
    /* 232 */ "Back",
    /* 233 */ "Disable buildings solid",
    /* 234 */ "Disable buildings alpha",
    /* 235 */ "Disable land",
    /* 236 */ "Disable particles",
    /* 237 */ "Disable flexis",
    /* 238 */ "Dump mallocs",
    /* 239 */ "Show ARAM usage",
    /* 240 */ "Form pack lists",
    /* 241 */ "Reset graphics state",
    /* 242 */ "",
    /* 243 */ "Back",
    /* 244 */ "Show TCR safe text zone",
    /* 245 */ "Allow screen shot",
    /* 246 */ "",
    /* 247 */ "Back",
    /* 248 */ "++++++++++WARNING++++++++++",
    /* 249 */ "",
    /* 250 */ "",
    /* 251 */ "",
    /* 252 */ "",
    /* 253 */ "",
    /* 254 */ "",
    /* 255 */ "",
    /* 256 */ "",
    /* 257 */ "",
    /* 258 */ "",
    /* 259 */ "",
    /* 260 */ "",
    /* 261 */ "",
    /* 262 */ "",
    /* 263 */ "",
    /* 264 */ "Select To Avoid seeing this assert again",
    /* 265 */ "",
    /* 266 */ "Back",
    /* 267 */ "(prev)",
    /* 268 */ "",
    /* 269 */ "",
    /* 270 */ "",
    /* 271 */ "",
    /* 272 */ "",
    /* 273 */ "",
    /* 274 */ "",
    /* 275 */ "",
    /* 276 */ "",
    /* 277 */ "",
    /* 278 */ "",
    /* 279 */ "",
    /* 280 */ "",
    /* 281 */ "",
    /* 282 */ "",
    /* 283 */ "",
    /* 284 */ "",
    /* 285 */ "",
    /* 286 */ "",
    /* 287 */ "",
    /* 288 */ "(next)",
    /* 289 */ "ERROR_TEST",
};
/* the pages: the item that opens each, its first item and the item after its last */
extern "C" Page D_80322ae0[24] = {
    { 0, 0, 25 },                /* the first page */
    { 0, 26, 31 },               /* Difficulty Level */
    { 1, 32, 39 },               /* Reload */
    { 2, 40, 55 },               /* Super Powers */
    { 3, 56, 73 },               /* Camera */
    { 4, 74, 100 },              /* Cam Finder */
    { 5, 101, 117 },             /* Tools */
    { 21, 324, 357 },            /* Load Level */
    { 22, 290, 323 },            /* Section */
    { 10, 150, 175 },            /* Andy */
    { 11, 176, 187 },            /* Clive */
    { 12, 188, 196 },            /* Dan K */
    { 13, 197, 199 },            /* Dan P */
    { 14, 200, 205 },            /* Gil */
    { 15, 206, 216 },            /* Peter */
    { 16, 217, 220 },            /* Shane */
    { 17, 221, 223 },            /* Simon */
    { 18, 224, 231 },            /* Ting */
    { 19, 232, 242 },            /* Morv */
    { 20, 243, 246 },            /* XBox */
    { 24, 247, 265 },            /*  */
    { 8, 118, 142 },             /* Worldspawn */
    { 9, 143, 149 },             /* Replay */
    { 23, 266, 289 },            /* Masters */
};

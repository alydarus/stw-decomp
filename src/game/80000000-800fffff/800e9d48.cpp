/* 800e9d48 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Update__9DebugMenuFv; polished by alydarus (AI-generated: Claude Opus 5.6) */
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
struct Light { Colour3 sun; Colour3 ambient; Colour4 shadow; int fog; Colour4 fogColour; };    /* texts of items 0x77 to 0x8b: Fog, Fog R, Sun R, Ambient R, Shadow R */
struct Vector { f32 x, y, z, w; };
struct Scene { Vector pos; Vector target; Light light; };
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
/* numbers of some items in 8031d160 */
enum {
    ITEM_SECTION = 0x16, ITEM_FREE_CAMERA = 0x39, ITEM_POSITION_SPARTAN = 0x3b, ITEM_HIDE_MENU = 0x3c, ITEM_SINGLE_STEP = 0x66,
    ITEM_FOG = 0x77, ITEM_FOG_R = 0x78, ITEM_FOG_G = 0x79, ITEM_FOG_B = 0x7a, ITEM_FOG_A = 0x7b, ITEM_SUN_POS_X = 0x7c,
    ITEM_SUN_POS_Y = 0x7d, ITEM_SUN_POS_Z = 0x7e, ITEM_SUN_TARGET_X = 0x7f, ITEM_SUN_TARGET_Y = 0x80, ITEM_SUN_TARGET_Z = 0x81,
    ITEM_SUN_R = 0x82, ITEM_SUN_G = 0x83, ITEM_SUN_B = 0x84, ITEM_AMBIENT_R = 0x85, ITEM_AMBIENT_G = 0x86, ITEM_AMBIENT_B = 0x87,
    ITEM_SHADOW_R = 0x88, ITEM_SHADOW_G = 0x89, ITEM_SHADOW_B = 0x8a, ITEM_SHADOW_A = 0x8b, ITEM_CLOUD_HEIGHT = 0x8c,
    ITEM_CLOUD_SCALE = 0x8d,
    PAGES = 0x18, VALUE = 13 /* the column where the number of a value stands */
};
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
    int pad;
    int shownPage;
    u32 next;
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
    shownPage = page;
    pad = *D_80365d8c.pads->first;
    /* up and down: the next item with a text */
    if (PressedUp(pad)) {
        redraw = 1;
        do {
            item--;
            if (item < D_80322ae0[page].first) item = D_80322ae0[page].end - 1;
        } while (D_8031d160[item][0] == 0);
    } else if (PressedDown(pad)) {
        redraw = 1;
        do {
            item++;
            if (item >= D_80322ae0[page].end) item = D_80322ae0[page].first;
        } while (D_8031d160[item][0] == 0);
    /* left: back to the first page, to the item that opened this one; on the first page to its top or to "Section" */
    } else if (PressedLeft(pad)) {
        redraw = 1;
        if (page != 0) {
            redraw = 1;
            shownPage = 0;
            saved[page] = item;
            item = D_80322ae0[page].title;
        } else if (item != 0) {
            item = 0;
        } else {
            item = ITEM_SECTION;
        }
    /* right: opens the page of the item */
    } else if (PressedRight(pad)) {
        for (next = 1; next < PAGES; next++) {
            if (item == D_80322ae0[next].title) {
                redraw = 1;
                changed[item] = 0;
                shownPage = next;
                if (saved[next] != 0) item = saved[next];
                else item = D_80322ae0[next].first;
                break;
            }
        }
    /* X: one step of the game, and then the item */
    } else if (PressedX(pad)) {
        changed[ITEM_SINGLE_STEP] = 1;
        redraw = 1;
        Choose(item);
    /* A: switches the item on or off; opens a page; "Back" closes one */
    } else if (PressedA(pad)) {
        int chosen = item;
        u8 toggle = 1;
        u8 act = 1;
        if (chosen == ITEM_POSITION_SPARTAN && changed[ITEM_FREE_CAMERA] == 0 && changed[ITEM_POSITION_SPARTAN] == 0) {
            toggle = 0;
            act = 0;
        }
        if (chosen > ITEM_FOG - 1 && chosen < ITEM_CLOUD_SCALE + 1) {
            toggle = 0;
            act = 0;
        }
        if (toggle) {
            if (changed[chosen] != 0) changed[chosen] = 0;
            else changed[chosen] = 1;
        }
        int next;
        redraw = 1;
        for (next = 1; next < PAGES; next++) {
            if (item == D_80322ae0[next].title) {
                changed[item] = 0;
                shownPage = next;
                act = 0;
                if (saved[next] != 0) item = saved[next];
                else item = D_80322ae0[next].first;
                break;
            }
        }
        if (item == D_80322ae0[page].first && page != 0) {
            changed[item] = 0;
            act = 0;
            shownPage = 0;
            saved[page] = item;
            item = D_80322ae0[page].title;
        }
        if (act) {
            Choose(item);
            Changed();
        }
    /* Y: one more, twice as much for each of L, R and Z pressed in the same frame. X was to be one less, but the case above takes every X, so values
       can only go up (a colour starts again at 0 after 255). */
    } else if (PressedY(pad) || PressedX(pad)) {
        Scene scene;
        Scene current;
        int step;
        SceneLightingState_GetCurrent(&current, D_803d837c);
        scene.pos.x = current.pos.x;
        scene.pos.y = current.pos.y;
        scene.pos.z = current.pos.z;
        scene.pos.w = current.pos.w;
        scene.target.x = current.target.x;
        scene.target.y = current.target.y;
        scene.target.z = current.target.z;
        scene.target.w = current.target.w;
        scene.light = current.light;
        pad = *D_80365d8c.pads->first;
        step = PressedY(pad) ? 1 : -1;
        if (PressedL(pad)) step <<= 1;
        if (PressedR(pad)) step <<= 1;
        if (PressedZ(pad)) step <<= 1;
        changed[item] = 1;
        applyIn = 10;
        switch (item) {
        case ITEM_FOG: scene.light.fog += step; break;
        case ITEM_FOG_R: scene.light.fogColour.r += step; break;
        case ITEM_FOG_G: scene.light.fogColour.g += step; break;
        case ITEM_FOG_B: scene.light.fogColour.b += step; break;
        case ITEM_FOG_A: scene.light.fogColour.a += step; break;
        case ITEM_SUN_R: scene.light.sun.r += step; break;
        case ITEM_SUN_G: scene.light.sun.g += step; break;
        case ITEM_SUN_B: scene.light.sun.b += step; break;
        case ITEM_SUN_POS_X: scene.pos.x += step; break;
        case ITEM_SUN_POS_Y: scene.pos.z += step; break;
        case ITEM_SUN_POS_Z: scene.pos.y += step; break;
        case ITEM_SUN_TARGET_X: scene.target.x += step; break;
        case ITEM_SUN_TARGET_Y: scene.target.z += step; break;
        case ITEM_SUN_TARGET_Z: scene.target.y += step; break;
        case ITEM_AMBIENT_R: scene.light.ambient.r += step; break;
        case ITEM_AMBIENT_G: scene.light.ambient.g += step; break;
        case ITEM_AMBIENT_B: scene.light.ambient.b += step; break;
        case ITEM_SHADOW_R: scene.light.shadow.r += step; break;
        case ITEM_SHADOW_G: scene.light.shadow.g += step; break;
        case ITEM_SHADOW_B: scene.light.shadow.b += step; break;
        case ITEM_SHADOW_A: scene.light.shadow.a += step; break;
        case ITEM_CLOUD_HEIGHT: sda_m7020 += step; break;
        case ITEM_CLOUD_SCALE: sda_m7e50 += step / 1000.0f; break;
        }
        SceneLightingState_SetCurrent(D_803d837c, &scene);
        /* show the new values */
        {
            Scene now;
            Scene shown;
            f32 sunX, sunY, sunZ, targetX, targetY, targetZ;
            SceneLightingState_GetCurrent(&now, D_803d837c);
            sunX = now.pos.x;
            sunY = now.pos.y;
            sunZ = now.pos.z;
            targetX = now.target.x;
            targetY = now.target.y;
            targetZ = now.target.z;
            shown.light = now.light;
            sprintf(D_8031d160[ITEM_FOG] + VALUE, "%d", shown.light.fog);
            sprintf(D_8031d160[ITEM_FOG_R] + VALUE, "%d", shown.light.fogColour.r);
            sprintf(D_8031d160[ITEM_FOG_G] + VALUE, "%d", shown.light.fogColour.g);
            sprintf(D_8031d160[ITEM_FOG_B] + VALUE, "%d", shown.light.fogColour.b);
            sprintf(D_8031d160[ITEM_FOG_A] + VALUE, "%d", shown.light.fogColour.a);
            sprintf(D_8031d160[ITEM_SUN_POS_X] + VALUE, "%f", sunX);
            sprintf(D_8031d160[ITEM_SUN_POS_Y] + VALUE, "%f", sunZ);
            sprintf(D_8031d160[ITEM_SUN_POS_Z] + VALUE, "%f", sunY);
            sprintf(D_8031d160[ITEM_SUN_TARGET_X] + VALUE, "%f", targetX);
            sprintf(D_8031d160[ITEM_SUN_TARGET_Y] + VALUE, "%f", targetZ);
            sprintf(D_8031d160[ITEM_SUN_TARGET_Z] + VALUE, "%f", targetY);
            sprintf(D_8031d160[ITEM_SUN_R] + VALUE, "%d", shown.light.sun.r);
            sprintf(D_8031d160[ITEM_SUN_G] + VALUE, "%d", shown.light.sun.g);
            sprintf(D_8031d160[ITEM_SUN_B] + VALUE, "%d", shown.light.sun.b);
            sprintf(D_8031d160[ITEM_AMBIENT_R] + VALUE, "%d", shown.light.ambient.r);
            sprintf(D_8031d160[ITEM_AMBIENT_G] + VALUE, "%d", shown.light.ambient.g);
            sprintf(D_8031d160[ITEM_AMBIENT_B] + VALUE, "%d", shown.light.ambient.b);
            sprintf(D_8031d160[ITEM_SHADOW_R] + VALUE, "%d", shown.light.shadow.r);
            sprintf(D_8031d160[ITEM_SHADOW_G] + VALUE, "%d", shown.light.shadow.g);
            sprintf(D_8031d160[ITEM_SHADOW_B] + VALUE, "%d", shown.light.shadow.b);
            sprintf(D_8031d160[ITEM_SHADOW_A] + VALUE, "%d", shown.light.shadow.a);
            sprintf(D_8031d160[ITEM_CLOUD_HEIGHT] + VALUE, "%.02f", sda_m7020);
            sprintf(D_8031d160[ITEM_CLOUD_SCALE] + VALUE, "%.03f", sda_m7e50);
            }
        Draw(shownPage);
    } else if (changed[ITEM_HIDE_MENU] != 0) {
        changed[item] = 0;
        GamePause_CloseMenus(sda_m7068);
    }
    if (redraw != 0) Draw(shownPage);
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

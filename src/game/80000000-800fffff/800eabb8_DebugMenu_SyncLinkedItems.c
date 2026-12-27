/* 800eabb8 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func DebugMenu_SyncLinkedItems; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 800e9d48 indexes DebugMenu.changed at +0x28. 800ebffc initializes all 0x166 item bytes. */
#include "match/ctx.h"

typedef struct { int a; int b; u8 used; } E;
typedef struct DebugMenu { char p0[0x28]; u8 changed[0x166]; } DebugMenu;
extern E D_80322c00[];

static inline void prop(DebugMenu *menu, int v) {
    unsigned k;
    for (k = 0; k < 13; k++) {
        if (v == D_80322c00[k].b) menu->changed[D_80322c00[k].a] = menu->changed[v];
    }
}

int DebugMenu_SyncLinkedItems(DebugMenu *menu, int id, int both) {
    int r = id;
    unsigned i;
    for (i = 0; i < 13; i++) {
        if (both && D_80322c00[i].used && D_80322c00[i].a == id) {
            menu->changed[D_80322c00[i].b] = menu->changed[id];
            r = D_80322c00[i].b;
            prop(menu, r);
        } else if (id == D_80322c00[i].b) {
            menu->changed[D_80322c00[i].a] = menu->changed[id];
            if (both) prop(menu, D_80322c00[i].b);
        }
    }
    return r;
}

/* items that are switched together (numbers of the texts at 8031d160) */
E D_80322c00[13] = {
    { 207, 42, 1 },    /* Invincible = Invincible */
    { 208, 57, 1 },    /* Debug Free Cam = Debug Free Camera */
    { 75, 57, 1 },    /* Debug Free Camera = Debug Free Camera */
    { 58, 57, 0 },    /* Sparky Untargettable = Debug Free Camera */
    { 76, 57, 0 },    /* Sparky Untargettable = Debug Free Camera */
    { 76, 58, 1 },    /* Sparky Untargettable = Sparky Untargettable */
    { 209, 61, 1 },    /* Toggle UI = Toggle UI */
    { 210, 65, 1 },    /* Adjust camera = Adjustable */
    { 211, 66, 1 },    /* Create fixed cam = Create Fixed */
    { 212, 78, 1 },    /* Cam finder = Cam Finder */
    { 213, 85, 1 },    /* Cam follow = Camera Follow Target */
    { 214, 204, 1 },    /* Make movie = Make movie */
    { 215, 33, 1 },    /* Level reset = Level Reset */
};

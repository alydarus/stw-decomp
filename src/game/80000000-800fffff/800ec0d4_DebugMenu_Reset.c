/* 800ec0d4 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func DebugMenu_Reset; polished by gama20000 (AI-generated: GPT-6.3 Astra) */
/* 800e9d48 gives changed, saved and open. 800ec238 stores text handles, 800eace0 uses target and hasTarget, and 800ebe44 tests keepDebugLines. */
#include "match/ctx.h"

typedef struct Fighter Fighter;
typedef struct DebugMenu {
    char p0[0x28];
    u8 changed[0x166];
    u32 saved[24];
    int handles[0x166];
    int item;
    u32 page;
    Fighter *target;
    u8 hasTarget, rebuild, built, open, redraw, keepDebugLines;
} DebugMenu;

void DebugMenu_Reset(DebugMenu *menu) {
    int i;
    for (i = 0; i < 0x166; i++) {
        switch (i) {
        case 0x29: case 0x2a: case 0x2b: case 0x2c: case 0x2d: case 0x2e: case 0x2f:
        case 0x33: case 0x34: case 0x35: case 0x36:
        case 0x3c: case 0x3d:
        case 0xb2:
        case 0xca:
        case 0xe1: case 0xe2: case 0xe3:
            break;
        default:
            menu->changed[i] = 0;
            break;
        }
        menu->handles[i] = -1;
    }
    {
        int j;
        for (j = 0; j < 0x18; j++) menu->saved[j] = 0;
    }
    menu->target = NULL;
    menu->hasTarget = 0;
    menu->keepDebugLines = 0;
    menu->open = 0;
}

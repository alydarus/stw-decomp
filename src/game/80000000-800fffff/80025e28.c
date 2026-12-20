/* 80025e28 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn */
#include "match/ctx.h"
typedef unsigned char u8;
typedef struct E { char p[0xc4]; int xc4; char pc8[0x1ac - 0xc8]; int x1ac; } E;
typedef struct O { int x0; E *x4; } O;
int fn(O *o, u8 flag) {
    int r = 0x184;
    int c = o->x4->xc4;
    int s = o->x4->x1ac;
    switch (c) {
    case 7:
        if (s == 0x31) r = 0x4c;
        if (s == 0x38) r = 0x53;
        if (s == 0x39) r = 0x54;
        if (s == 0x35) { r = 0x50; return r; }
        if (s == 0x50) r = 0x59;
        break;
    case 17:
        if (s == 0x34) r = 0x4f;
        break;
    case 8:
        if (s == 0x33) r = 0x4e;
        break;
    case 43:
        if (s == 0x37) r = 0x52;
        break;
    case 45:
        if (s == 0x36) r = 0x51;
        break;
    case 6:
        if (s == 0x33) r = 0x4e;
    case 46: case 47: case 48:
        if (s == 0x33) r = 0x4e;
        break;
    case 52:
        if (s == 0x33) r = 0x4e;
        if (s == 0x36) r = 0x51;
        break;
    case 36:
        if (!flag) break;
        switch (s) {
        case 0x31: r = 0x4c; break;
        case 52: r = 0x4f; break;
        case 55: r = 0x52; break;
        case 76: r = 0x55; break;
        case 79: r = 0x58; break;
        case 82: r = 0x5b; break;
        case 85: r = 0x5e; break;
        case 88: r = 0x5f; break;
        case 89: case 90: case 91: r = 0x60; break;
        case 96: break;
        }
    }
    return r;
}

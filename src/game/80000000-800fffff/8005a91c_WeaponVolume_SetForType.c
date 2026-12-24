/* 8005a91c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func WeaponVolume_SetForType */
#include "match/ctx.h"
typedef struct R { int a; int b; } R;
void WeaponVolume_SetForType(R *r, unsigned int k) {
    switch (k) {
    case 0x0:
        r->a = 0; r->b = 0;
        return;
    case 0x2:
    case 0x3:
    case 0x4:
    case 0x5:
    case 0xb:
    case 0xc:
    case 0xf:
    case 0x12:
    case 0x17:
    case 0x18:
    case 0x1b:
    case 0x1c:
    case 0x1d:
    case 0x1e:
    case 0x1f:
    case 0x20:
    case 0x21:
    case 0x22:
    case 0x23:
    case 0x25:
    case 0x28:
    case 0x2c:
    case 0x31:
    case 0x32:
    case 0x33:
    case 0x37:
    case 0x39:
    case 0x3c:
    case 0x3d:
    case 0x49:
    case 0x4a:
    case 0x4b:
    case 0x4c:
    case 0x4d:
    case 0x4e:
    case 0x4f:
        r->a = 6; r->b = 4;
        return;
    case 0x34:
        r->a = 0x21; r->b = 4;
        return;
    case 0x35:
        r->a = 0x20; r->b = 6;
        return;
    case 0xd:
        r->a = 0x1d; r->b = 4;
        return;
    case 0x46:
        r->a = 0x1e; r->b = 4;
        return;
    case 0x47:
        r->a = 0x1f; r->b = 4;
        return;
    case 0x29:
        r->a = 8; r->b = 4;
        return;
    case 0x6:
    case 0x11:
        r->a = 7; r->b = 4;
        return;
    case 0x2a:
        r->a = 0x11; r->b = 4;
        return;
    case 0x7:
        r->a = 0xa; r->b = 4;
        return;
    case 0x24:
        r->a = 0x16; r->b = 4;
        return;
    case 0x9:
        r->b = 8; r->a = 0x25;
        return;
    case 0x14:
    case 0x15:
    case 0x16:
    case 0x41:
        r->a = 0xc; r->b = 4;
        return;
    case 0x38:
        r->a = 1; r->b = 1;
        return;
    case 0xe:
        r->a = 0xe; r->b = 4;
        return;
    case 0x8:
        r->a = 0xd; r->b = 4;
        return;
    case 0x10:
        r->a = 0x19; r->b = 4;
        return;
    case 0x2f:
        r->a = 0x14; r->b = 7;
        return;
    case 0x2e:
    case 0x30:
        r->a = 0x12; r->b = 7;
        return;
    case 0x2b:
        r->a = 0x23; r->b = 4;
        return;
    case 0x2d:
        r->a = 0x24; r->b = 4;
        return;
    case 0x1:
        r->b = 4;
        return;
    default:
        r->b = 8;
        r->a = 0x3c;
        return;
    }
}

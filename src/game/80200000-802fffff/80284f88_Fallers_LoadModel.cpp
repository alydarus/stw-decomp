/* 80284f88 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker G1 func Fallers_LoadModel */
//CPP
#include "match/ctx.h"

// variant 3: I2 / ((E *)(p + i * 0x70))->id = *f
typedef struct { u8 a0:1, a1:1, a2:1, a3:1, a4:1, a5:1, a6:1, a7:1; } F8;
typedef struct { int a, b; } I2;
typedef struct { u8 pad0[8]; F8 fl; u8 pad9[3]; int w0c; u8 pad10[0x1c - 0x10]; I2 id; u8 pad24[0x70 - 0x24]; f32 f70; u8 b74; } E;
extern char D_80359ce0[];
extern "C" I2 *Table_get_word(void *, int);
extern "C" void Fallers_LoadModel(char *p) {
    s8 i;
    for (i = 0; i < 10; i++) {
        ((E *)(p + i * 0x70))->id = *Table_get_word(D_80359ce0 + 0x18, 0x4a);
        E *e = (E *)(p + i * 0x70);
        e->f70 = 0.0f;
        e->b74 = 0;
        e->f70 = 0.0f;
        e->b74 = 0;
        e->f70 = 100.0f;
        e->fl.a0 = 0;
        e->fl.a1 = 0;
        e->w0c = 0;
    }
}


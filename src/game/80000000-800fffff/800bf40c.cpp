/* 800bf40c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func fn_800bf40c */
//CPP
#include "match/ctx.h"

// Starts the display with new values, or queues them (pending, x64..x70) when one is already shown.
// Names are descriptive guesses; x.. names are offsets.
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
struct Vertex { char p[0xc]; u32 tex; };
// 16 vertices per chunk, starting at entry 'first' of its array
struct Chunk {
    Vertex *data;
    u16 x4;
    u16 first;
    Vertex *At(u32 i) { return &(data + first)[i]; }
};
struct Sprite {
    Chunk *chunks;
    u32 index;
    // chunk number, and place within the chunk. The DOL subtracts (chunk * 16) instead of masking with 15.
    static u32 ChunkOf(u32 i) { return i >> 4; }
    static u32 SlotOf(u32 i) { return i - ChunkOf(i) * 16; }
    Vertex *At(u32 i) {
        return chunks[ChunkOf(i)].At(SlotOf(i));
    }
    Vertex *Get() { return At(index); }
};
struct Display {
    Sprite x0;
    Sprite x8;
    char p10[4];
    int x14;
    int x18;
    float x1c, x20;
    char p24[4];
    float x28;
    u8 active;
    u8 x2d, x2e;
    char p2f;
    u32 x30;
    int x34, x38;
    char p3c[4];
    int x40, x44, x48;
    char p4c[4];
    int x50, x54, x58, x5c;
    u8 pending;
    char p61[3];
    u32 x64;
    int x68, x6c;
    u32 x70;
    u32 x74;
    char p78[4];
    char x7c[0x94 - 0x7c];
    float x94;
    char p98[4];
    int x9c;
};
extern "C" {
extern char D_80361bf8[];
extern u8 sda_m7ffc;
void fn_800765fc(char *, int, int);
int fn_80076740(char *, int, int);
void fn_800c0044(char *);
void FUN_800bf6c4(Display *, float, float);
u32 fn_800bffb4(u32, float);
void fn_800bf40c(Display *o, int, int a, int, u32 b, u32 c, int d, u8 f);
}
static inline void Release(int *handle) {
    if (*handle != -1) {
        fn_800765fc(D_80361bf8, *handle, 0);
        *handle = -1;
    }
}

void fn_800bf40c(Display *o, int, int a, int, u32 b, u32 c, int d, u8 f) {
    if (o->active) {
        if (b != o->x30 && a > o->x38) {
            if (!o->x2e) {
                o->pending = 1;
            } else {
                if (o->x44) o->x40 += o->x44;
                o->x44 = o->x38;
                o->x28 = 1.0f;
            }
        } else {
            if (f) {
                if (o->x44) o->x40 += o->x44;
                o->x44 = a;
                o->x28 = 1.0f;
            } else {
                o->pending = 1;
                o->x64 = b;
                o->x68 = d;
                o->x70 = c;
                o->x6c = a;
            }
            return;
        }
    }
    if (!f) {
        o->x64 = b;
        o->x68 = d;
        o->x70 = c;
        o->x6c = a;
    }
    o->x0.Get()->tex = (o->x50 << 16) | o->x54;
    o->x8.Get()->tex = (o->x58 << 16) | o->x5c;
    o->x30 = b;
    o->x38 = a;
    o->x74 = c;
    o->x2e = f;
    o->active = 1;
    o->x1c = -195.0f;
    FUN_800bf6c4(o, o->x1c, 0.0f);
    fn_800c0044(o->x7c);
    Release(&o->x14);
    Release(&o->x18);
    Release(&o->x9c);
    if (o->x74) {
        if (o->x74 > 999) o->x74 = 999;
        o->x34 = fn_80076740(D_80361bf8, d, 0);
        o->x2d = 1;
        o->x20 = 3.0f;
        o->x48 = (sda_m7ffc * 7) >> 2;
        o->x94 = fn_800bffb4(o->x74, 16.5f);
    } else {
        o->x2d = 0;
        o->x48 = sda_m7ffc * 2;
    }
}

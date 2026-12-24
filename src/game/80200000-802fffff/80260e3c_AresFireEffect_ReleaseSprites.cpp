/* 80260e3c EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func AresFireEffect_ReleaseSprites */
//CPP
#include "match/ctx.h"

/* Array: the DOL passes the block by index (addi r0, r30, 0x20 at 0x80260e70, lwzx r4, r31, r0 at 0x80260e78) while the rest goes through
   the address in r27; the one-slot loop is there too (its 0 and -1 are set at 0x80260eb4, before the test). */
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
struct Vertex { float x, y, z; int size; };    /* size -1: not drawn */
struct VertexBlock {
    Vertex *vertex;
    u16 count;
    u16 first;
    void Hide() { vertex[first].size = -1; }
};
/* where free blocks go back to */
struct BlockPool;
extern "C" void PageTable_RemoveUse(BlockPool *, VertexBlock *);
struct Renderer {
    char p0[0xc];
    char pool[4];
    BlockPool *Pool() { return (BlockPool *)pool; }
};
struct Sprite {
    VertexBlock *block;
    char p4[2];
    u8 on;
    char p7[0x19];
    u8 IsOpen() const { return on; }
    void Close() {
        on = 0;
        block->Hide();
    }
};
template <class T, int N> struct Array {
    T item[N];
    T &operator[](int i) { return item[i]; }
};
struct Display {
    char p0[4];
    u16 x4;
    u16 x6;
    char p8[0x18];
    Array<Sprite, 4> icon;
    Array<Sprite, 1> frame;
    char pc0[8];
    Renderer *renderer;
};
extern "C" void AresFireEffect_ReleaseSprites(Display *display) {
    for (int i = 0; i < 4; i++) {
        Sprite &s = display->icon[i];
        if (s.IsOpen()) {
            PageTable_RemoveUse(display->renderer->Pool(), display->icon[i].block);
            s.Close();
        }
    }
    for (int i = 0; i < 1; i++) {
        Sprite &s = display->frame[i];
        if (s.IsOpen()) {
            PageTable_RemoveUse(display->renderer->Pool(), display->frame[i].block);
            s.Close();
        }
    }
    display->x6 = 0;
    display->x4 = 0;
}

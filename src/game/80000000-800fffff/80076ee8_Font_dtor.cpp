/* __dt__4FontFv @ 80076ee8  EXACT GC/2.7 -O4,s (variant base) - auto: m2c draft, rebuild/tools/match_batch.py; polished by gama20000 (AI-generated: Claude Opus 5.5, GPT-6.3 Astra)
 * Destructor of the font that 80076970 loads: 80076858 deletes the fonts of the text manager with it. Frees the sprite lists
 * (0x800746a8), which the destructor of the array does once more, then destroys the 0x48 texts and handles that the
 * constructor 80076bf0 builds with the same element destructors (800788cc, 800789c8). */
//CPP
#include "match/ctx.h"

extern "C" void fn_800746a8(void *);    /* deletes the array and clears pointer and count */
extern "C" void fn_80268d78(void *);
inline void operator delete(void *p) { fn_80268d78(p); }
extern "C" void fn_800789c8();
extern "C" void fn_800788cc();
extern "C" void __destroy_arr(void *, void (*)(), int, int);
struct Handle { int id, slot; };
struct Text { char p0[0x194]; };
struct HandleTable {
    Handle items[0x48];
    ~HandleTable() { __destroy_arr(items, fn_800789c8, sizeof(Handle), 0x48); }
};
struct TextTable {
    Text items[0x48];
    ~TextTable() { __destroy_arr(items, fn_800788cc, sizeof(Text), 0x48); }
};
struct SpriteListArray {
    void *data;
    u32 count;
    void Free() { fn_800746a8(this); }
    ~SpriteListArray() { Free(); }
};
struct Font {
    char p0[0x240];
    HandleTable handles;
    TextTable texts;
    SpriteListArray spriteLists;
    u32 sprite, page;
    ~Font();
};
Font::~Font() { spriteLists.Free(); }

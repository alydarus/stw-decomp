/* 801c2108 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func FlamethrowerEffect_init_sprites */
//CPP
#include "match/ctx.h"

#include "match/ctx.h"
// Sets up the sprites of an effect (app_projectile): five times amount blocks of 16 quads, every quad coloured blue and
// drawn with the texture page of owner. One handle per block (blocks) and one per quad (quads) are kept.
// The handle of a quad is built in a local of its own and then copied: the original stores it on the stack at 801c2320,
// 801c2330 and 801c233c and never reads it back, which is why the local is written through a reference.
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
/* shared header string table; the linker kept only its strings, which open this file's pool at 0x80301ce0 */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* name of the effect, next in the pool at 0x80301e52 */
static const char *effectName = "app_projectile";
struct Colour { u8 r, g, b, a; };
struct Block { char corners[0x100]; Colour colour[16]; };
struct Handle { Block *block; u16 page; u16 slot; };
struct SpritePage : Handle { SpritePage(); ~SpritePage(); };
struct Owner { char p0[0x14]; u16 texture; };
struct Sprites { u8 ready; int x4; short x8; int count; SpritePage *blocks; u8 *used; SpritePage *quads; };
extern "C" void *Memory_Alloc(unsigned long, const char *, const char *, int, int);
inline void *operator new(unsigned long n, const char *pool, const char *file, int line, int align) { return Memory_Alloc(n, pool, file, line, align); }
inline void *operator new[](unsigned long n, const char *pool, const char *file, int line, int align) { return Memory_Alloc(n, pool, file, line, align); }
char D_8032fe08[] = "flamethrowing_effects.cpp";
extern char G_8038B774[];
extern "C" void SpriteSheet_GetFrameRect(Owner *, int, u8 *);
extern "C" void SpriteManager_NewKeySet(char *, SpritePage *);
extern "C" void Set__8ItemListFii(char *, int, int);
extern "C" void Memory_Free(void *);
extern "C" void FlamethrowerEffect_init_sprites(Sprites *t, int amount, const Owner *owner) {
    u8 colour[4];
    u32 size;
    u32 texture;
    int quad;
    if (t->ready == 0) {
        texture = owner->texture;
        colour[0] = 0; colour[1] = 0; colour[2] = 255; colour[3] = 255;
        SpriteSheet_GetFrameRect((Owner *)owner, 0, colour);
        t->count = (amount & 0xffff) * 5;
        t->x4 = 0;
        t->x8 = 0;
        size = t->count;
        if (t->blocks) { delete[] t->blocks; t->blocks = 0; }
        if (size) t->blocks = new (D_8032fe08, "GC_HW2_Release_Prefix.h", 0x38, 4) SpritePage[size];
        size = t->count << 4;
        if (t->quads) { delete[] t->quads; t->quads = 0; }
        if (size) t->quads = new (D_8032fe08, "GC_HW2_Release_Prefix.h", 0x38, 4) SpritePage[size];
        size = (int)(t->count + 7) >> 3;
        if (t->used) { Memory_Free(t->used); t->used = 0; }
        if (size) t->used = (u8 *)operator new(size, D_8032fe08, "GC_HW2_Release_Prefix.h", 0x38, 4);
        for (int i = 0; i < ((t->count + 7) >> 3); i++) t->used[i] = 0;
        quad = 0;
        for (int i = 0; i < t->count; i++) {
            SpriteManager_NewKeySet(G_8038B774, &t->blocks[i]);
            for (int k = 0; (u32)k < 16 && (u32)quad < (u32)(t->count << 4); k++) {
                const Handle &from = t->blocks[i];
                Handle local;
                Handle &made = local;
                Block *block = from.block;
                u16 page = from.page;
                made.slot = k;
                made.block = block;
                made.page = page;
                Handle &to = t->quads[quad];
                to.block = made.block;
                to.page = made.page;
                to.slot = made.slot;
                if (k == 0) Set__8ItemListFii(G_8038B774, t->quads[quad].page, texture);
                Handle *h = &t->quads[quad];
                Colour *c = (Colour *)h->block + h->slot; /* colours start 64 words into the block */
                c[64].r = colour[0];
                c[64].g = colour[1];
                c[64].b = colour[2];
                c[64].a = colour[3];
                quad++;
            }
        }
        t->ready = 1;
    }
}

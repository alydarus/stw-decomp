/* 801bbbdc EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func __ct__12MagicBulletsFv; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Emitter of projectiles.cpp: sprite pool, projectiles (B) and launch constants, named as in 801bb320. */
#include "match/ctx.h"
#include "match/ctx.h"
struct ModelTint;
struct Projectile;

extern "C" {
typedef unsigned char u8;
typedef unsigned int u32;
typedef struct { u8 c[4]; u8 x4; char p5[0x48 - 5]; } A;
typedef struct { char p0[0x60]; int kind; char p64[0xc]; int effect; signed char slot; char p75[3]; } B;
typedef struct { u32 count; int kind; int used; A *sprites; B *items; int free; int list; int live; int size; float speed; float gravity; void *vtbl; u32 count2; int kind2; int used2; A *sprites2; int next2; } O;
extern char D_8032f950[];
extern char __vt__10B_8032f998[];
extern char D_8032f9c0[];
extern float sda2_m4fb8;
extern float sda2_m5050;
extern void *Memory_Alloc(u32, char *, const char *, int, int);
struct ModelTint { char data[0x48]; ModelTint(); };
struct Projectile { char data[0x78]; Projectile(); };
extern "C++" inline void *operator new[](unsigned long size, char * heap, const char *file, int line, int align) { return Memory_Alloc(size, heap, (char *)file, line, align); }
extern void *__construct_new_array(void *, void *, void *, int, u32);
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x803019b8
   (a pointer table of the same 18 names survived, at 0x80325728) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
O *__ct__12MagicBulletsFv(O *o) {
    u32 i;
    u32 n;
    o->count = 0x28;
    o->kind = 0x1c;
    o->used = 0;
    o->sprites = 0;
    n = o->count;
    o->sprites = (A *)new (D_8032f950, "GC_HW2_Release_Prefix.h", 0x38, 4) ModelTint[n];
    for (i = 0; i < o->count; i++) {
    }
    o->vtbl = __vt__10B_8032f998;
    o->items = 0;
    o->free = 0;
    o->list = 0;
    o->live = 0;
    o->size = 0x28;
    o->speed = 40.0f;
    o->gravity = 0.0f;
    o->items = (B *)new (D_8032f950, "GC_HW2_Release_Prefix.h", 0x38, 4) Projectile[0x28];
    for (i = 0; i < 0x28; i++) {
        o->items[i].kind = 0;
        o->items[i].effect = -1;
        o->items[i].slot = -1;
    }
    o->vtbl = D_8032f9c0;
    for (i = 0; i < 0x28; i++) {
        o->items[i].kind = 7;
        o->sprites[i].x4 = 1;
        {
            u8 *c = o->sprites[i].c;
            c[0] = 0xff;
            c[1] = 0xff;
            c[2] = 0xff;
            c[3] = 0x80;
        }
    }
    o->count2 = 10;
    o->kind2 = 0x1c;
    o->used2 = 0;
    o->sprites2 = 0;
    n = o->count2;
    o->sprites2 = (A *)new (D_8032f950, "GC_HW2_Release_Prefix.h", 0x38, 4) ModelTint[n];
    for (i = 0; i < o->count2; i++) {
    }
    o->next2 = 0;
    return o;
}
}

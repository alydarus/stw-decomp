// LadonEffects_InitSprites @ 800e3310  EXACT GC/2.7 - gama20000 (AI-generated: Claude Opus 5.5; reviewed by GPT-6.2 Astra)
// AI-generated. Clean rewrite of the catalogued source: no `volatile` struct and no pool padding strings.
// Twin of 801a31d0/80242250: count = n * 19 handles, a used-bit byte array and 16 texture-coordinate sub-handles each.
// GC 800e3528..548 writes an 8-byte reference on the stack and passes its fields to the sub-entry.
// 800e358c..35ac indexes 16 sets of four UV bytes at +0x100. 8019a8f8 fills the local rectangle.
// 800e3388..33e4 supplies the destructor 80074914 and constructor 80078a88 to the runtime.
// The latter clears the buffer pointer and index, and the neighbour 800e38f8 destroys these same arrays.
#include "match/ctx.h"
#include "refs/tp/libs/PowerPC_EABI_Support/Runtime/Inc/MWCPlusLib.h"

struct UvRect { u8 left, top, right, bottom; };
template <class E, int N> struct Arr { E a[N]; E &operator[](unsigned int i) { return a[i]; } };
struct Buf { char pos[0x100]; Arr<UvRect, 16> rect; };
struct Handle {
    Buf *buf;
    u16 x4;
    u16 idx;
};
struct Ob { char p0[0x14]; u16 tex; };
struct T { u8 ready; int pos; s16 cursor; int count; Handle *entries; u8 *used; Handle *subs; };

extern "C" void *Memory_Alloc(u32, const char *, const char *, int, u32);
extern "C" void *__dt__10SpritePageFv(void *, s16);
extern "C" void __ct__10SpritePageFv(void *, int);
char D_8031cc00[] = "ladon_effects.cpp";
/* texts of the shared header; they open the strings of this unit at 0x802f97c0 */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* texts of the functions before this one */
static const char *earlierText[1] = {
    "app_env",
};
extern char D_8038b774[];
extern "C" void SpriteSheet_GetFrameRect(const Ob *o, int a, u8 *uv);
extern "C" void SpriteManager_NewKeySet(char *src, Handle *out);
extern "C" void Set__8ItemListFii(char *src, int id, int tex);
extern "C" void Memory_Free(void *p);

extern "C" void LadonEffects_InitSprites(T *t, int n, const Ob *o)
{
    u8 uv[4];
    u32 c;
    u32 tex;
    int k;
    if (t->ready == 0) {
        tex = o->tex;
        uv[0] = 0;
        uv[1] = 0;
        uv[2] = 255;
        uv[3] = 255;
        SpriteSheet_GetFrameRect(o, 0, uv);
        t->count = (n & 0xffff) * 0x13;
        t->pos = 0;
        t->cursor = 0;
        c = t->count;
        if (t->entries) { __destroy_new_array(t->entries, (ConstructorDestructor)__dt__10SpritePageFv); t->entries = 0; }
        if (c) t->entries = (Handle *)__construct_new_array(
            Memory_Alloc(c * sizeof(Handle) + 0x10, D_8031cc00, "GC_HW2_Release_Prefix.h", 0x38, 4),
            (ConstructorDestructor)__ct__10SpritePageFv, (ConstructorDestructor)__dt__10SpritePageFv, sizeof(Handle), c);
        c = t->count << 4;
        if (t->subs) { __destroy_new_array(t->subs, (ConstructorDestructor)__dt__10SpritePageFv); t->subs = 0; }
        if (c) t->subs = (Handle *)__construct_new_array(
            Memory_Alloc(c * sizeof(Handle) + 0x10, D_8031cc00, "GC_HW2_Release_Prefix.h", 0x38, 4),
            (ConstructorDestructor)__ct__10SpritePageFv, (ConstructorDestructor)__dt__10SpritePageFv, sizeof(Handle), c);
        c = (int)(t->count + 7) >> 3;
        if (t->used) { Memory_Free(t->used); t->used = 0; }
        if (c) t->used = (u8 *)Memory_Alloc(c, D_8031cc00, "GC_HW2_Release_Prefix.h", 0x38, 4);
        for (int i = 0; i < ((t->count + 7) >> 3); i++) t->used[i] = 0;
        k = 0;
        for (int i = 0; i < t->count; i++) {
            SpriteManager_NewKeySet(D_8038b774, &t->entries[i]);
            for (int j = 0; (u32)j < 16 && (u32)k < (u32)(t->count << 4); j++) {
                Handle *s = &t->entries[i];
                Handle e;
                Handle *pe = &e;
                Buf *b = s->buf;
                Handle *d = &t->subs[k];
                u16 x4 = s->x4;
                pe->idx = j;
                pe->buf = b;
                pe->x4 = x4;
                *d = e;
                if (j == 0) Set__8ItemListFii(D_8038b774, t->subs[k].x4, tex);
                d = &t->subs[k];
                UvRect &r = d->buf->rect[d->idx];
                r.left = uv[0];
                r.top = uv[1];
                r.right = uv[2];
                r.bottom = uv[3];
                k++;
            }
        }
        t->ready = 1;
    }
}

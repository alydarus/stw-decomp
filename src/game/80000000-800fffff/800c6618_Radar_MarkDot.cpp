/* 800c6618 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func MarkDot__5RadarFP3KeyUc; polished by CosmicDaddy420 (AI-generated: Claude Opus 5.5)
   Polish: Blk fields named after this file's own accessors (+0x140 col); getters renamed to match. Layout unchanged. */
//CPP
#include "match/ctx.h"

// Radar panel: take a free entry for obj (or mark the one it already has) and colour its icon.
// The entries sit in a container class of their own: every access in the DOL is this + n * 0x68 with the
// offset of the member folded in (800c66ac on), also for the flag byte (800c66d0).
#include "match/ctx.h"
typedef float f32; typedef unsigned char u8; typedef unsigned short u16; typedef unsigned int u32; typedef short s16;
struct C4 { u8 r, g, b, a; void set(u8 ar, u8 ag, u8 ab, u8 aa) { r = ar; g = ag; b = ab; a = aa; } };
struct Ent { f32 x, y, z; u32 size; };
struct Blk { Ent e[16]; C4 uv[16]; C4 col[16]; u8 angle[16]; };
struct Hd {
    Blk *block; u16 pad; u16 first;
    C4 *cols() { return block->col; }
    C4 &col(u32 i) { return (cols() + first)[i]; }
};
#define V(n) virtual void v##n();
#define V8(n) V(n##0) V(n##1) V(n##2) V(n##3) V(n##4) V(n##5) V(n##6) V(n##7)
struct Key { V8(0) V8(1) V8(2) V8(3) V8(4) V(50) V(51) virtual Key *vb0(); V(53) V(54) virtual u8 vbc(); V8(6) V(70) virtual u8 ve4(); };
struct M44 { f32 m[4][4]; };
struct Uv { u32 a, b; };
struct E { f32 t; u8 b7 : 1; u8 b6 : 1; u8 b5 : 1; u8 rest : 5; Key *key; Key *obj; int x14; Uv uv; u8 p1c[0xc]; M44 m; };
struct Tab { char p[0x18]; int x18; };
extern "C" Tab D_80359ce0;
extern "C" Uv *Table_get_word(int *, int);
extern "C" void SoundSystem_Play2D(int);
struct L { E a[26]; E &operator[](int i) { return a[i]; } };
struct Radar {
    Hd *x0; u32 x4; L e; int xa98; s16 xa9c, xa9e; u8 xaa0; f32 xaa4;
    Hd *slot(u32 &k) { k += x4; u32 q = k >> 4; k -= q * 16; return &x0[q]; }
    void mark(int n) { e[n].b5 = 1; }
    void MarkDot(Key *key, u8 type);
};
void Radar::MarkDot(Key *obj, u8 type) {
    C4 c;
    for (u32 i = 0; i < 26; i++) {
        if (e[i].key == obj) { mark(i); return; }
    }
    u32 n = 0;
    for (u32 i = 0; i < 26; i++) {
        if (e[i].key == 0) break;
        n++;
    }
    if (n == 26) n--;
    e[n].key = obj;
    e[n].obj = obj->vb0();
    e[n].b5 = 1;
    e[n].t = 10.0f;
    if (e[n].obj) {
        if (e[n].obj->vbc()) { e[n].uv = *Table_get_word(&D_80359ce0.x18, 0x15); c.set(0, 0x80, 0, 0x80); SoundSystem_Play2D(0x51); }
        else { e[n].uv = *Table_get_word(&D_80359ce0.x18, 0x16); c.set(0x80, 0, 0, 0x80); SoundSystem_Play2D(0x52); }
    } else {
        if (e[n].key->ve4()) e[n].uv = *Table_get_word(&D_80359ce0.x18, 0x50);
        switch (type) {
        case 1: c.set(0, 0x80, 0, 0x80); SoundSystem_Play2D(0x51); break;
        case 2: c.set(0x80, 0, 0, 0x80); SoundSystem_Play2D(0x52); break;
        case 3: c.set(0x80, 0x80, 0, 0x80); SoundSystem_Play2D(0x53); break;
        case 4: c.set(0x80, 0x80, 0, 0x80); SoundSystem_Play2D(0x54); break;
        case 5: c.set(0x80, 0x80, 0, 0x80); SoundSystem_Play2D(0x55); break;
        case 6: c.set(0, 0, 0x80, 0x80); SoundSystem_Play2D(0x56); break;
        default: c.set(0x80, 0, 0, 0x80); SoundSystem_Play2D(0x52); break;
        }
    }
    u32 k = n * 2 + 0x1f;
    Hd *h = slot(k);
    C4 &d = h->col(k); d.r = c.r; d.g = c.g; d.b = c.b; d.a = c.a;
}

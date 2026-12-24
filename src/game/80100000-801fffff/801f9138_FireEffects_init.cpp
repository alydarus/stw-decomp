/* 801f9138 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func init__11FireEffectsFUsPC4List */
//CPP
#include "match/ctx.h"

/* effect pool set-up: record table lookup by name, pool sizes, emitter point tables.
   The point total is an int holding a 16-bit count: 0x801fa20c / 0x801fa254 divide it as u16 (rlwinm mask 18..31),
   0x801fa29c / 0x801fa2e8 shift it as int (srawi 2) and then narrow to the u16 argument (clrlwi 16). */
static const char *const pre_[] = {
"PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ", "PIXEL_FORMAT_8888",
"PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2", "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4",
"PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT", "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3",
"COMPRESSED_PIXEL_FORMAT_DXT5", "COMPRESSED_PIXEL_FORMAT_COUNT"
};
extern "C" char D_80337530[];
extern "C" void *fn_80268b30(unsigned long, char *, const char *, int, int);
inline void *operator new(unsigned long n, char *pool, const char *file, int line, int align) { return fn_80268b30(n, pool, file, line, align); }

struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 ax, f32 ay, f32 az) { x = ax; y = ay; z = az; }
    V4(const V4 &o);
};
struct T { u8 a; char *name; u16 c, d; f32 e, f; u16 g, h, i; T &operator=(const T &o); };
struct List { T *items; u32 n; };
struct NameMult { const char *name; int mult; };
static NameMult sEffects[3] = { { "app_projectile", 8 }, { "app_torch", 8 }, { "app_smoke", 8 } };
extern "C" int stricmp(const char *, const char *);
struct E8 { u32 key; int val; E8(u32 k, int v) { key = k; val = v; } };
struct ElementArray {
    int x0, x4;
    ElementArray() { x4 = 0; x0 = 0; }
    ~ElementArray();
    void add(const E8 &e);
};
struct Sub { void set(const ElementArray &l); char pad[0x1c - 0]; };
struct Buf {
    V4 *data;
    int n;
    Buf(int cnt) { data = 0; n = 0; Init(cnt, 0); }
    ~Buf() { Free(); }
    void Init(int cnt, int f);
    void Free();
};
struct O {
    char pad[0x10];
    O(u16 n, const V4 *src, u8 f);
};
struct Cell { char pad[0x434]; void Init(int i, Sub *s, T *t); };
struct CellArr { Cell *p; void Alloc(int n); };
struct PtrArr { Cell **p; void Alloc(int n); };
struct V4Tmp { V4 Set(V4 *o, const V4 &v); };
extern "C" V4 FUN_800bc4e4(V4 *o, const V4 &v);

struct FireEffects {
    int x0;
    int x4;
    int x8;
    CellArr xc;
    PtrArr x10;
    Sub x14;
    int x30;
    T t[3];
    O *x88[10];
    void init(u16 count, const List *list);
};

#define NEWO(n, p) new (D_80337530, "GC_HW2_Release_Prefix.h", 0x33, 4) O(n, p, 1)

void FireEffects::init(u16 count, const List *list)
{
    int i;
    u32 j;
    for (i = 0; i < 3; i++) {
        for (j = 0; j < list->n; j++) {
            if (stricmp(list->items[j].name, sEffects[i].name) == 0) {
                t[i] = list->items[j];
                break;
            }
        }
    }
    u16 c = count;
    ElementArray loc;
    int k;
    for (k = 0; k < 3; k++) {
        loc.add(E8(t[k].g, c * sEffects[k].mult));
    }
    x14.set(loc);
    x8 = 0;
    x4 = c;
    u32 q = (u32)(x4 * 8 + 15) >> 4;
    x30 = q + (q + q);
    xc.Alloc(x4);
    x10.Alloc(x4);
    for (i = 0; i < x4; i++) {
        xc.p[i].Init(i, &x14, t);
        x10.p[i] = &xc.p[i];
    }
    V4 a0[23] = {
        V4(0.0f, 0.0f, 0.0f),
        V4(0.0f, 0.0f, -0.5f),
        V4(0.0f, 0.0f, -1.0f),
        V4(0.0f, 0.0f, 0.5f),
        V4(0.0f, 0.0f, 1.0f),
        V4(-0.5f, 0.0f, -0.25f),
        V4(-0.5f, 0.0f, -0.75f),
        V4(-0.5f, 0.0f, 0.25f),
        V4(-0.5f, 0.0f, 0.75f),
        V4(0.5f, 0.0f, -0.25f),
        V4(0.5f, 0.0f, -0.75f),
        V4(0.5f, 0.0f, 0.25f),
        V4(0.5f, 0.0f, 0.75f),
        V4(-1.0f, 0.0f, 0.0f),
        V4(-1.0f, 0.0f, -0.5f),
        V4(-1.0f, 0.0f, 0.5f),
        V4(1.0f, 0.0f, 0.0f),
        V4(1.0f, 0.0f, 0.0f),
        V4(1.0f, 0.0f, 0.5f),
        V4(-1.5f, 0.0f, -0.25f),
        V4(-1.5f, 0.0f, 0.25f),
        V4(1.5f, 0.0f, -0.25f),
        V4(1.5f, 0.0f, 0.25f)
    };
    x88[0] = NEWO(23, a0);
    V4 a1[23] = {
        V4(0.0f, 0.0f, 0.0f),
        V4(0.0f, 0.0f, -0.05f),
        V4(0.0f, 0.0f, -0.1f),
        V4(0.0f, 0.0f, 0.05f),
        V4(0.0f, 0.0f, 0.1f),
        V4(-0.05f, 0.0f, -0.025f),
        V4(-0.05f, 0.0f, -0.075f),
        V4(-0.05f, 0.0f, 0.025f),
        V4(-0.05f, 0.0f, 0.075f),
        V4(0.05f, 0.0f, -0.025f),
        V4(0.05f, 0.0f, -0.075f),
        V4(0.05f, 0.0f, 0.025f),
        V4(0.05f, 0.0f, 0.075f),
        V4(-0.1f, 0.0f, 0.0f),
        V4(-0.1f, 0.0f, -0.05f),
        V4(-0.1f, 0.0f, 0.05f),
        V4(0.1f, 0.0f, 0.0f),
        V4(0.1f, 0.0f, 0.0f),
        V4(0.1f, 0.0f, 0.05f),
        V4(-0.15f, 0.0f, -0.025f),
        V4(-0.15f, 0.0f, 0.025f),
        V4(0.15f, 0.0f, -0.025f),
        V4(0.15f, 0.0f, 0.025f)
    };
    x88[1] = NEWO(23, a1);
    V4 a2[13] = {
        V4(0.0f, 0.0f, 0.0f),
        V4(0.0f, 0.0f, -0.05f),
        V4(0.0f, 0.0f, -0.1f),
        V4(0.0f, 0.0f, 0.05f),
        V4(0.0f, 0.0f, 0.1f),
        V4(-0.05f, 0.0f, -0.025f),
        V4(-0.05f, 0.0f, 0.0f),
        V4(-0.05f, 0.0f, 0.025f),
        V4(0.05f, 0.0f, -0.025f),
        V4(0.05f, 0.0f, 0.0f),
        V4(0.05f, 0.0f, 0.025f),
        V4(-0.1f, 0.0f, 0.0f),
        V4(0.1f, 0.0f, 0.0f)
    };
    x88[2] = NEWO(13, a2);
    V4 a3[13] = {
        V4(0.0f, 0.0f, 0.0f),
        V4(0.0f, 0.0f, -0.05f),
        V4(0.0f, 0.0f, -0.1f),
        V4(0.0f, 0.0f, 0.05f),
        V4(0.0f, 0.0f, 0.1f),
        V4(-0.05f, 0.0f, -0.025f),
        V4(-0.05f, 0.0f, 0.0f),
        V4(-0.05f, 0.0f, 0.025f),
        V4(0.05f, 0.0f, -0.025f),
        V4(0.05f, 0.0f, 0.0f),
        V4(0.05f, 0.0f, 0.025f),
        V4(-0.1f, 0.0f, 0.0f),
        V4(0.1f, 0.0f, 0.0f)
    };
    x88[3] = NEWO(13, a3);
    V4 a4[13] = {
        V4(0.0f, 0.0f, 0.0f),
        V4(0.0f, 0.0f, -0.05f),
        V4(0.0f, 0.0f, -0.1f),
        V4(0.0f, 0.0f, 0.05f),
        V4(0.0f, 0.0f, 0.1f),
        V4(-0.05f, 0.0f, -0.025f),
        V4(-0.05f, 0.0f, 0.0f),
        V4(-0.05f, 0.0f, 0.025f),
        V4(0.05f, 0.0f, -0.025f),
        V4(0.05f, 0.0f, 0.0f),
        V4(0.05f, 0.0f, 0.025f),
        V4(-0.1f, 0.0f, 0.0f),
        V4(0.1f, 0.0f, 0.0f)
    };
    x88[4] = NEWO(13, a4);
    int cnt[10] = { 8, 8, 8, 7, 7, 6, 6, 5, 4, 2 };
    int rn;
    int total = 0;
    int m;
    for (m = 0; m < 10; m++) total += cnt[m] * 4;
    Buf buf(total);
    int off = 0;
    f32 sp = 0.35f;
    int side;
    for (side = 0; side < 4; side++) {
        int row;
        for (row = 0; row < 10; row++) {
            f32 negX = (f32)(-row) * sp;
            f32 posX = (f32)row * sp;
            rn = cnt[row];
            int k;
            for (k = 0; k < rn; k++) {
                switch (side) {
                case 0:
                    FUN_800bc4e4(&buf.data[off++], V4(negX, 0.0f, (f32)(-k) * sp));
                    break;
                case 1:
                    FUN_800bc4e4(&buf.data[off++], V4(posX, 0.0f, (f32)(-k) * sp));
                    break;
                case 2:
                    FUN_800bc4e4(&buf.data[off++], V4(negX, 0.0f, (f32)k * sp));
                    break;
                case 3:
                    FUN_800bc4e4(&buf.data[off++], V4(posX, 0.0f, (f32)k * sp));
                    break;
                }
            }
        }
    }
    int c2 = (u16)total;
    x88[5] = NEWO((u16)c2 / 4, buf.data);
    x88[6] = NEWO((u16)c2 / 4, buf.data + (u16)c2 / 4);
    x88[7] = NEWO(c2 >> 2, buf.data + ((u16)c2 / 2));
    x88[8] = NEWO(c2 >> 2, buf.data + ((u16)c2 / 2 + (c2 >> 2)));
    buf.Free();
    V4 one = V4(0.0f, 0.0f, 0.0f);
    x88[9] = NEWO(1, &one);
}

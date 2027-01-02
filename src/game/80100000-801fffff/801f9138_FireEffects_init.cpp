/* 801f9138 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func init__11FireEffectsFUsPC4List; polished by alydarus (AI-generated: Claude Opus 5.6) */
//CPP
#include "match/ctx.h"

/* Sets up the pool of fires: finds its three sprite sheets by name in the list of the level, takes sprites and fires for `count` fires, and makes
   the ten shapes a fire can have. A shape is a set of points on the ground (y = 0) from which the flames start.
   The names of E (a need for sprites), Cell (one fire), CellArr and PtrArr are part of the symbols of other functions (80199d18, 801fa96c).
   The point total is an int holding a 16-bit count: 0x801fa20c / 0x801fa254 divide it as u16 (rlwinm mask 18..31),
   0x801fa29c / 0x801fa2e8 shift it as int (srawi 2) and then narrow to the u16 argument (clrlwi 16). */
static const char *const pre_[] = {
"PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ", "PIXEL_FORMAT_8888",
"PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2", "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4",
"PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT", "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3",
"COMPRESSED_PIXEL_FORMAT_DXT5", "COMPRESSED_PIXEL_FORMAT_COUNT"
};
extern "C" { char D_80337530[] = "fire_effects2.cpp"; }
extern "C" void *Memory_Alloc(unsigned long, char *, const char *, int, int);
inline void *operator new(unsigned long n, char *pool, const char *file, int line, int align) { return Memory_Alloc(n, pool, file, line, align); }

struct V4 {
    f32 x, y, z, w;
    V4() {}
    V4(f32 ax, f32 ay, f32 az) { x = ax; y = ay; z = az; }
    V4(const V4 &o);
};
struct Elem_800bc6a8 { u8 a; char *name; u16 c, d; f32 e, f; u16 g, h, i; Elem_800bc6a8 &operator=(const Elem_800bc6a8 &o); };
struct List { Elem_800bc6a8 *items; u32 n; };
struct SheetUse { const char *name; int perFire; };
/* the sheets, and how many sprites of each one fire needs */
static SheetUse sheetUses[3] = { { "app_projectile", 8 }, { "app_torch", 8 }, { "app_smoke", 8 } };
extern "C" int stricmp(const char *, const char *);
struct E { u32 key; int val; E(u32 k, int v) { key = k; val = v; } };
struct NeedList {
    int x0, x4;
    NeedList() { x4 = 0; x0 = 0; }
    ~NeedList();
    void Add(const E &e);
};
struct SpriteStore { void Fill(const NeedList &l); char pad[0x1c - 0]; };
struct Vec4Array {
    V4 *data;
    int n;
    Vec4Array(int cnt) { data = 0; n = 0; Allocate(cnt, 0); }
    ~Vec4Array() { Free(); }
    void Allocate(unsigned int cnt, int f);
    void Free();
};
struct FireShape {
    char pad[0x10];
    FireShape(u16 n, const V4 *src, u8 f);
};
struct Cell { char pad[0x434]; void Init(int i, SpriteStore *s, Elem_800bc6a8 *t); };
struct CellArr { Cell *p; void Alloc(int n); };
struct PtrArr { Cell **p; void Alloc(int n); };
struct V4Tmp { V4 Set(V4 *o, const V4 &v); };
extern "C" V4 __as__4Vec4FRC4Vec4(V4 *o, const V4 &v);

struct FireEffects {
    int x0;
    int capacity;
    int used;
    CellArr fires;
    PtrArr active;
    SpriteStore sprites;
    int pages;
    Elem_800bc6a8 sheets[3];
    FireShape *shapes[10];
    void init(u16 count, const List *list);
};

#define NEW_SHAPE(n, p) new (D_80337530, "GC_HW2_Release_Prefix.h", 0x33, 4) FireShape(n, p, 1)

void FireEffects::init(u16 count, const List *list)
{
    /* the three sheets */
    int i;
    u32 j;
    for (i = 0; i < 3; i++) {
        for (j = 0; j < list->n; j++) {
            if (stricmp(list->items[j].name, sheetUses[i].name) == 0) {
                sheets[i] = list->items[j];
                break;
            }
        }
    }
    /* sprites for all fires, 16 on a page */
    u16 fireCount = count;
    NeedList needs;
    int n;
    for (n = 0; n < 3; n++) {
        needs.Add(E(sheets[n].g, fireCount * sheetUses[n].perFire));
    }
    sprites.Fill(needs);
    used = 0;
    capacity = fireCount;
    u32 pagesEach = (u32)(capacity * 8 + 15) >> 4;
    pages = pagesEach + (pagesEach + pagesEach);
    /* the fires; `active` is the list whose first `used` entries burn */
    fires.Alloc(capacity);
    active.Alloc(capacity);
    for (i = 0; i < capacity; i++) {
        fires.p[i].Init(i, &sprites, sheets);
        active.p[i] = &fires.p[i];
    }
    /* Shape 0: a field of 3 by 2 units. The point (1, 0, 0) is there twice; by the other side the first was probably meant to be (1, 0, -0.5). */
    V4 wideField[23] = {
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
    shapes[0] = NEW_SHAPE(23, wideField);
    /* Shape 1: the same, ten times smaller, with the same double point. */
    V4 smallField[23] = {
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
    shapes[1] = NEW_SHAPE(23, smallField);
    /* Shapes 2, 3 and 4: three equal ones, 0.2 units wide. */
    V4 cross1[13] = {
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
    shapes[2] = NEW_SHAPE(13, cross1);
    V4 cross2[13] = {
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
    shapes[3] = NEW_SHAPE(13, cross2);
    V4 cross3[13] = {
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
    shapes[4] = NEW_SHAPE(13, cross3);
    /* Shapes 5 to 8: the four quarters of a disc with a radius of about 3 units, a point every 0.35. inRow: points in each row, from the middle
       outwards. */
    int inRow[10] = { 8, 8, 8, 7, 7, 6, 6, 5, 4, 2 };
    int rowLength;
    int total = 0;
    int row;
    for (row = 0; row < 10; row++) total += inRow[row] * 4;
    Vec4Array disc(total);
    int next = 0;
    f32 spacing = 0.35f;
    int side;
    for (side = 0; side < 4; side++) {
        int row;
        for (row = 0; row < 10; row++) {
            f32 negX = (f32)(-row) * spacing;
            f32 posX = (f32)row * spacing;
            rowLength = inRow[row];
            int n;
            for (n = 0; n < rowLength; n++) {
                switch (side) {
                case 0:
                    __as__4Vec4FRC4Vec4(&disc.data[next++], V4(negX, 0.0f, (f32)(-n) * spacing));
                    break;
                case 1:
                    __as__4Vec4FRC4Vec4(&disc.data[next++], V4(posX, 0.0f, (f32)(-n) * spacing));
                    break;
                case 2:
                    __as__4Vec4FRC4Vec4(&disc.data[next++], V4(negX, 0.0f, (f32)n * spacing));
                    break;
                case 3:
                    __as__4Vec4FRC4Vec4(&disc.data[next++], V4(posX, 0.0f, (f32)n * spacing));
                    break;
                }
            }
        }
    }
    int points = (u16)total;
    shapes[5] = NEW_SHAPE((u16)points / 4, disc.data);
    shapes[6] = NEW_SHAPE((u16)points / 4, disc.data + (u16)points / 4);
    shapes[7] = NEW_SHAPE(points >> 2, disc.data + ((u16)points / 2));
    shapes[8] = NEW_SHAPE(points >> 2, disc.data + ((u16)points / 2 + (points >> 2)));
    disc.Free();
    /* Shape 9: a single point. */
    V4 middle = V4(0.0f, 0.0f, 0.0f);
    shapes[9] = NEW_SHAPE(1, &middle);
}

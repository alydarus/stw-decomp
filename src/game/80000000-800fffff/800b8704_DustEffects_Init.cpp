/* 800b8704 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func DustEffects_Init; polished by alydarus (AI-generated: Claude Opus 5.6) */
/* Field names: sheet: what 800b9c28 hands to SpriteSheet_GetFrameRect; material: its +0x14, set in 8009be6c; page_count: pages of 16 sprites */
//CPP
#include "match/ctx.h"

// Sets the dust effects up: the pool of particles with their sprites (the material app_smoke), and the clouds. A cloud is a list of points that an
// effect gives its particles, one each: the speed they start with (Params.i in 800b9cf8 and the like), or the place next to the middle (Params.h).
// Most are rings around the middle with a random height and distance. Which effect uses a cloud stands at each PointCloud_Init.
// The DOL adds and scales each random value right after its call
// (fmadds 0x800b8964 after the call 0x800b8960), so the call stands in the sum itself.
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef float f32;
struct V4 { f32 x, y, z, w; };
struct Point { f32 x, y, z, w; Point(f32 a, f32 b, f32 c) { x = a; y = b; z = c; } };
struct SheetRecord { u8 a0; char p1[3]; void *name; u16 a8; u16 aa; float ac; float a10; u16 a14; u16 a16; u16 a18; char p1a[2]; };
struct SheetList { SheetRecord *records; u32 count; };
struct Material { char *name; int sprites; };
struct Need { int material; int count; };
struct NeedList { int count; char *items; };
struct PointCloud { int count; void *points; };
struct DustEffects { char p0[4]; u16 capacity; u16 count; char *pool; void **particle; char sprites[0x1c]; char sheet[0x14]; u16 material; char p42[6]; u32 page_count; };
extern "C" {
extern const Material sda2_m6a28;
char D_8031c1d0[] = "dust_effects.cpp";
extern int sda13_m6630;
extern PointCloud gB_80478ae8, sda13_m71b8, sda13_m71c0, gA_80478ab0, gB_80478aa0, gA_80478a90, gA_80478a88, sda13_m7200, D_80478a70, sda13_m7218, gA_80478a60;
PointCloud gA_80478a58;
PointCloud gA_80478ae0;
PointCloud gB_80478ab8;
PointCloud gA_80478aa8;
PointCloud gA_80478a98;
PointCloud gA_80478a78;
PointCloud gA_80478a50;
void DustParticle_ctor(void);
void DustParticle_dtor(void);
void __ct__4Vec4Fv(void *);
int stricmp(void *, char *);
void __as__13Elem_800bc6a8FRC13Elem_800bc6a8(void *, SheetRecord *);
void __destroy_new_array(void *, void *);
void *Memory_Alloc(u32, char *, char *, int, int);
void *__construct_new_array(void *, void *, void *, int, u32);
void Memory_Free(void *);
void Add__8NeedListFRC1E(NeedList *, Need *);
void Fill__11SpriteStoreFRC8NeedList(void *, NeedList *);
void Sprite_Alloc(void *, void *, void *);
void __construct_array(void *, void (*)(void *), void *, int, int);
f32 Rng_float(void *);
Point *V3_RotateY(const Point &, f32);
Point *V3_RotateX(const Point &, f32);
Point __as__4Vec4FRC4Vec4(Point *, const Point &);
void PointCloud_Init(PointCloud *, int, void *);
}
/* shared header string tables; the linker kept only their strings, which open this file's pool at 0x802f5f10
   (pointer tables that survived: 0x80325728 and 0x80323264) */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
/* text of the functions that come before this one in the file, in pool order from 0x802f6082 */
static const char *earlierText[1] = {
    "app_smoke",
};

static inline void del(char *p) { if (p) Memory_Free(p - 0x10); }
extern "C" void DustEffects_Init(DustEffects *effects, u16 capacity, const SheetList *sheets) {
    int offset;
    u32 sheet_count;
    SheetRecord *records;
    u32 pointers;
    u32 particles;
    const Material *smoke;
    u32 byte_offset;
    int index;
    u32 i;
    u16 k;
    NeedList needs;
    Need need;
    V4 thud[16];
    V4 explosion[16];
    V4 stone_speeds[16];
    V4 stone_places[16];
    V4 hit_speeds[16];
    V4 hit_places[16];
    V4 impact_in_air[8];
    V4 gigantes_gib[8];
    V4 infernus_gib[8];
    V4 four_points[4];
    records = sheets->records;
    sheet_count = sheets->count;
    i = 0;
    offset = 0;
    smoke = &sda2_m6a28;
    for (; i < sheet_count; i++, offset += 0x1c) {
        if (stricmp(((SheetRecord *)((char *)records + offset))->name, smoke->name) == 0) {
            __as__13Elem_800bc6a8FRC13Elem_800bc6a8(effects->sheet, (SheetRecord *)((char *)sheets->records + offset));
            break;
        }
    }
    needs.items = 0;
    needs.count = 0;
    need.material = effects->material;
    need.count = capacity * sda2_m6a28.sprites;
    Add__8NeedListFRC1E(&needs, &need);
    Fill__11SpriteStoreFRC8NeedList(effects->sprites, &needs);
    effects->count = 0;
    effects->capacity = capacity;
    effects->page_count = (u32)(effects->capacity + 15) >> 4;
    particles = effects->capacity;
    if (effects->pool) {
        __destroy_new_array(effects->pool, DustParticle_dtor);
        effects->pool = 0;
    }
    if (particles) {
        effects->pool = (char *)__construct_new_array(Memory_Alloc(particles * 0x20 + 0x10, D_8031c1d0, "GC_HW2_Release_Prefix.h", 0x38, 4), DustParticle_ctor, DustParticle_dtor, 0x20, particles);
    }
    pointers = effects->capacity;
    if (effects->particle) {
        Memory_Free(effects->particle);
        effects->particle = 0;
    }
    if (pointers) {
        effects->particle = (void **)Memory_Alloc(pointers * 4, D_8031c1d0, "GC_HW2_Release_Prefix.h", 0x38, 4);
    }
    for (k = 0; k < effects->capacity; k++) {
        index = k;
        byte_offset = index * 0x20;
        Sprite_Alloc(effects->pool + byte_offset, effects->sprites, effects->sheet);
        effects->particle[index] = effects->pool + byte_offset;
    }
    __construct_array(thud, __ct__4Vec4Fv, 0, 0x10, 0x10);
    for (int i = 0; i < 0x10; i++) {
        __as__4Vec4FRC4Vec4((Point *)&thud[i], *V3_RotateY(Point(0.0f, 1.0f + Rng_float(&sda13_m6630), 3.0f * Rng_float(&sda13_m6630) + 3.0f), 0.39269909f * (f32)i + -3.1415927f));
    }
    PointCloud_Init(&gA_80478a60, 0x10, thud);      /* thud (800b9cf8) */
    __construct_array(explosion, __ct__4Vec4Fv, 0, 0x10, 0x10);
    for (int i = 0; i < 0x10; i++) {
        __as__4Vec4FRC4Vec4((Point *)&explosion[i], *V3_RotateY(Point(0.0f, Rng_float(&sda13_m6630), 2.0f * Rng_float(&sda13_m6630) + 8.0f), 0.39269909f * (f32)i + -3.1415927f));
    }
    PointCloud_Init(&D_80478a70, 0x10, explosion);      /* explosions of all sizes (800ba04c to 800ba808) */
    for (int i = 0; i < 8; i++) {
        f32 z = 1.0f + Rng_float(&sda13_m6630);
        f32 y = 1.0f + Rng_float(&sda13_m6630);
        __as__4Vec4FRC4Vec4((Point *)&impact_in_air[i], *V3_RotateY(Point(0.0f, y, z), 0.78539819f * (f32)i + -3.1415927f));
    }
    PointCloud_Init(&gA_80478a78, 8, impact_in_air);      /* impact in the air (800ba994) */
    Point up(0.0f, 0.25f, 0.0f);
    PointCloud_Init(&sda13_m7200, 1, &up);
    f32 ten, plus5, zero, minus5;
    minus5 = -5.0f;
    plus5 = 5.0f;
    zero = 0.0f;
    ten = 10.0f;
    Point shrine_speeds[24] = {  Point(minus5, zero, minus5), Point(minus5, minus5, minus5), Point(minus5, plus5, minus5), Point(plus5, zero, minus5), Point(plus5, minus5, minus5), Point(plus5, plus5, minus5), Point(minus5, zero, plus5), Point(minus5, minus5, plus5), Point(minus5, plus5, plus5), Point(plus5, zero, plus5), Point(plus5, minus5, plus5), Point(plus5, plus5, plus5), Point(zero, zero, minus5), Point(zero, plus5, minus5), Point(zero, ten, minus5), Point(zero, zero, plus5), Point(zero, plus5, plus5), Point(zero, ten, plus5), Point(minus5, zero, zero), Point(minus5, plus5, zero), Point(minus5, ten, zero), Point(plus5, zero, zero), Point(plus5, plus5, zero), Point(plus5, ten, zero)  };
    PointCloud_Init(&gA_80478aa8, 0x18, shrine_speeds);      /* power from a shrine (800bb154): speeds */
    f32 half, one_and_half, three_quarters, none, minus_half;
    minus_half = -0.5f;
    half = 0.5f;
    none = 0.0f;
    three_quarters = 0.75f;
    one_and_half = 1.5f;
    Point shrine_places[24] = {  Point(minus_half, none, minus_half), Point(minus_half, three_quarters, minus_half), Point(minus_half, one_and_half, minus_half), Point(half, none, minus_half), Point(half, three_quarters, minus_half), Point(half, one_and_half, minus_half), Point(minus_half, none, half), Point(minus_half, three_quarters, half), Point(minus_half, one_and_half, half), Point(half, none, half), Point(half, three_quarters, half), Point(half, one_and_half, half), Point(none, none, minus_half), Point(none, three_quarters, minus_half), Point(none, one_and_half, minus_half), Point(none, none, half), Point(none, three_quarters, half), Point(none, one_and_half, half), Point(minus_half, none, none), Point(minus_half, three_quarters, none), Point(minus_half, one_and_half, none), Point(half, none, none), Point(half, three_quarters, none), Point(half, one_and_half, none)  };
    PointCloud_Init(&gB_80478aa0, 0x18, shrine_places);      /* and places */
    PointCloud_Init(&sda13_m71c0, 0x1e, 0);
    PointCloud_Init(&sda13_m71b8, 0x1e, 0);
    V4 object_hit[20];
    __construct_array(object_hit, __ct__4Vec4Fv, 0, 0x10, 0x14);
    for (int i = 0; i < 0x14; i++) {
        f32 z = 5.0f * Rng_float(&sda13_m6630);
        f32 y = 5.0f * Rng_float(&sda13_m6630);
        __as__4Vec4FRC4Vec4((Point *)&object_hit[i], *V3_RotateY(Point(0.0f, y, z), 0.31415927f * (f32)i + -3.1415927f));
    }
    PointCloud_Init(&gA_80478a88, 0x14, object_hit);      /* hit on an object (800bab20) */
    for (int i = 0; i < 8; i++) {
        f32 z = 5.0f * Rng_float(&sda13_m6630) + 1.0f;
        f32 y = 5.0f * Rng_float(&sda13_m6630) + 1.0f;
        __as__4Vec4FRC4Vec4((Point *)&gigantes_gib[i], *V3_RotateY(Point(0.0f, y, z), 0.78539819f * (f32)i + -3.1415927f));
    }
    PointCloud_Init(&gA_80478a90, 8, gigantes_gib);      /* gib of a gigantes (800bacac) */
    for (int i = 0; i < 8; i++) {
        f32 z = 5.0f * Rng_float(&sda13_m6630) + 1.0f;
        f32 y = 5.0f * Rng_float(&sda13_m6630) + 1.0f;
        __as__4Vec4FRC4Vec4((Point *)&infernus_gib[i], *V3_RotateY(Point(0.0f, y, z), 0.78539819f * (f32)i + -3.1415927f));
    }
    PointCloud_Init(&gA_80478a98, 8, infernus_gib);      /* gib of Infernus (800bae38) */
    for (int i = 0; i < 4; i++) {
        f32 z = 5.0f * Rng_float(&sda13_m6630);
        f32 y = 5.0f * Rng_float(&sda13_m6630);
        __as__4Vec4FRC4Vec4((Point *)&four_points[i], *V3_RotateY(Point(0.0f, y, z), 1.5707964f * (f32)i + -3.1415927f));
    }
    PointCloud_Init(&sda13_m7218, 4, four_points);      /* no source uses this cloud, nor sda13_m7200, m71c0 and m71b8 */
    Point down_slow(0.0f, -0.25f, 0.0f);
    PointCloud_Init(&gA_80478a50, 1, &down_slow);      /* Ladon's decay (800bb758) */
    Point down(0.0f, -1.0f, 0.0f);
    PointCloud_Init(&gA_80478a58, 1, &down);      /* Ladon's decay (800bb8e4) */
    __construct_array(stone_speeds, __ct__4Vec4Fv, 0, 0x10, 0x10);
    for (int i = 0; i < 4; i++) {
        f32 tilt = 0.78539819f * (f32)i;
        V4 *point;
        for (int k = 0; k < 4; k++) {
            __as__4Vec4FRC4Vec4((Point *)(point = &stone_speeds[k + i * 4]), *V3_RotateY(*V3_RotateX(Point(0.0f, 0.0f, 0.5f * (8.0f * Rng_float(&sda13_m6630)) + 8.0f), tilt), 1.5707964f * (f32)k + -3.1415927f));
            point->y *= 0.5f;
        }
    }
    PointCloud_Init(&gA_80478ab0, 0x10, stone_speeds);      /* back from stone (800bafc4): speeds */
    __construct_array(stone_places, __ct__4Vec4Fv, 0, 0x10, 0x10);
    for (int i = 0; i < 4; i++) {
        f32 y = 0.5f * (f32)i + 0.25f;
        for (int k = 0; k < 4; k++) {
            __as__4Vec4FRC4Vec4((Point *)&stone_places[k + i * 4], Point(0.0f, y, 0.0f));
        }
    }
    PointCloud_Init(&gB_80478ab8, 0x10, stone_places);      /* and places */
    __construct_array(hit_speeds, __ct__4Vec4Fv, 0, 0x10, 0x10);
    for (int i = 0; i < 4; i++) {
        f32 tilt = 0.78539819f * (f32)i;
        V4 *point;
        for (int k = 0; k < 4; k++) {
            __as__4Vec4FRC4Vec4((Point *)(point = &hit_speeds[k + i * 4]), *V3_RotateY(*V3_RotateX(Point(0.0f, 0.0f, 0.5f * (4.0f * Rng_float(&sda13_m6630)) + 4.0f), tilt), 1.5707964f * (f32)k + -3.1415927f));
            point->y *= 0.5f;
        }
    }
    PointCloud_Init(&gA_80478ae0, 0x10, hit_speeds);      /* hit with simple damage (800bbd88): speeds */
    __construct_array(hit_places, __ct__4Vec4Fv, 0, 0x10, 0x10);
    for (int i = 0; i < 4; i++) {
        f32 y = 0.5f * (f32)i + 0.25f;
        for (int k = 0; k < 4; k++) {
            __as__4Vec4FRC4Vec4((Point *)&hit_places[k + i * 4], Point(0.0f, y, 0.0f));
        }
    }
    PointCloud_Init(&gB_80478ae8, 0x10, hit_places);      /* and places */
    if (needs.items) {
        del(needs.items);
        needs.items = 0;
    }
}

const Material sda2_m6a28 = { "app_smoke", 1 };

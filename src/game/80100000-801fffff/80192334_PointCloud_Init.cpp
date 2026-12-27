/* PointCloud_Init @ 80192334  EXACT GC/2.7 -O4,s -str pool - gama20000 (AI-generated: Claude Opus 5.5, reviewed and revised with GPT-6.2 Astra) */
/* 802c3274/78 passes the element and 1 to 8003f838, which returns with r3 intact; 801923bc/c8/cc reads xyz at stride 0x10. */
/* Point-array setup: x0 = n; x4 = n V3s from the prefix-header allocator 80268b30 (file name D_8032e6f0, header
 * name at D_802ff9a8 + 0x172 in the unit's pool, line 0x38, align 4) built by __construct_new_array with the empty
 * V3 constructor at 8003f838 (a lone blr) and no destructor; when src is given, each V4 is copied as a V3 built from
 * three floats (arguments evaluated right to left: the DOL loads z, y, x); then the global counter r13-0x6a98 is
 * incremented. Same allocator family as 80235768. No Xbox pair. */
typedef unsigned int u32;
typedef unsigned long size_t;
typedef void *(*ConstructorDestructor)(void *, short);

struct V4 { float x, y, z, w; };
struct V3 {
    float x, y, z;
    V3(float a, float b, float c) : x(a), y(b), z(c) {}
};

struct O {
    int x0;
    V3 *x4;
};

char D_8032e6f0[] = "sprite_effects_game_dependent_public_datatypes.cpp";
/* texts of the shared header; they open the strings of this unit at 0x802ff9a8 */
static const char *pixelFormatName[18] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
};
extern int sda_m6a98;
extern "C" void *Memory_Alloc(u32 size, char *file, const char *name, int line, u32 align);
extern "C" void *__construct_new_array(void *block, ConstructorDestructor ctor, ConstructorDestructor dtor, size_t size, size_t n);
extern "C" void *__ct__4Vec3Fv(void *, short);

extern "C" void PointCloud_Init(O *o, int n, const V4 *src)
{
    o->x0 = n;
    o->x4 = (V3 *)__construct_new_array(Memory_Alloc(n * sizeof(V3) + 0x10, D_8032e6f0, "GC_HW2_Release_Prefix.h", 0x38, 4),
                                        __ct__4Vec3Fv, 0, sizeof(V3), n);
    if (src) {
        for (int i = 0; i < n; i++) {
            o->x4[i] = V3(src[i].x, src[i].y, src[i].z);
        }
    }
    sda_m6a98++;
}

/* 80075b58 EXACT GC/2.7 -O4,s -relax_pointers -str pool - worker FP func Waypoints_LoadLinks; polished by gama20000 (AI-generated: Gemini Neon, GPT-6.3 Astra) */
/* String "ladder indices" at DOL 0x802efaea (0x802ef8b8 + 0x232) in a_star_load.cpp's string pool (same pool as 80075524_Waypoints_Load.cpp). */
#include "match/ctx.h"
static const char *const pre_802ef8b8[] = {
    "PIXEL_FORMAT_555 ", "PIXEL_FORMAT_565 ", "PIXEL_FORMAT_1555", "PIXEL_FORMAT_4444", "PIXEL_FORMAT_888 ",
    "PIXEL_FORMAT_8888", "PIXEL_FORMAT_X888", "PIXEL_FORMAT_GREY", "PIXEL_FORMAT_DXT1", "PIXEL_FORMAT_DXT2",
    "PIXEL_FORMAT_DXT3", "PIXEL_FORMAT_DXT4", "PIXEL_FORMAT_DXT5", "PIXEL_FORMAT_COUNT",
    "COMPRESSED_PIXEL_FORMAT_DXT1", "COMPRESSED_PIXEL_FORMAT_DXT3", "COMPRESSED_PIXEL_FORMAT_DXT5",
    "COMPRESSED_PIXEL_FORMAT_COUNT",
    "",
    "OLFS\\WAYPTS3D.PT2",
    "No 3d waypts loaded.\n",
    "a_star_load.cpp",
    "waypoints",
    "waypoint A* info",
    "Waypoint:%d is unable to see any other waypoints\n%3.3f %3.3f %3.3f\n\n",
    "Memory usage for_waypoints : %d bytes\n",
};
typedef unsigned int u32;
typedef struct E { short a; short b; float f; } E;
extern u32 *sda_m7340;
typedef struct Array8 { E *data; u32 count; } Array8;
extern Array8 sda_m7348;
extern void LadderIndexArray_alloc(Array8 *, u32, const char *);
extern void Waypoints_ResolveLinker(u32, u32, u32);
extern void Waypoints_ResolveLadders(void);
extern void Memory_Free(void *);
static inline u32 Sw(u32 x) { return (x >> 24) | ((x >> 8) & 0xff00) | ((x << 8) & 0xff0000) | (x << 24); }
static inline u32 Sw2(u32 x) { return (x << 24) | ((x << 8) & 0xff0000) | ((x >> 8) & 0xff00) | (x >> 24); }
void Waypoints_LoadLinks(void) {
    u32 *p;
    u32 n;
    u32 i;
    u32 m;
    float f;
    if (sda_m7340 == 0) return;
    p = sda_m7340;
    n = Sw2(*p++);
    LadderIndexArray_alloc(&sda_m7348, n, "ladder indices");
    for (i = 0; i < n; i++) {
        sda_m7348.data[i].a = Sw2(p[0]);
        sda_m7348.data[i].b = Sw2(p[1]);
        *(u32 *)&f = p[2];
        *(u32 *)&f = Sw2(*(u32 *)&f);
        *(u32 *)&sda_m7348.data[i].f = *(u32 *)&f;
        p += 3;
    }
    m = Sw2(*p++);
    if (m) {
        u32 c = m / 3;
        u32 j;
        for (j = 0; j < c; j++) {
            u32 a = Sw2(p[0]);
            u32 b = Sw2(p[1]);
            u32 d = Sw2(p[2]);
            p += 3;
            Waypoints_ResolveLinker(a, b, d);
        }
    }
    Waypoints_ResolveLadders();
    Memory_Free(sda_m7340);
    sda_m7340 = 0;
}

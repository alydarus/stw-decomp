/* FUN_80265f80 @ 80265f80 EXACT GC/2.7 -O4,s -str pool -relax_pointers (N1 hand) container ctor/reset: shared z=0 var */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
static const char *const pre_8030d168[] = {
"PIXEL_FORMAT_555 ",
"PIXEL_FORMAT_565 ",
"PIXEL_FORMAT_1555",
"PIXEL_FORMAT_4444",
"PIXEL_FORMAT_888 ",
"PIXEL_FORMAT_8888",
"PIXEL_FORMAT_X888",
"PIXEL_FORMAT_GREY",
"PIXEL_FORMAT_DXT1",
"PIXEL_FORMAT_DXT2",
"PIXEL_FORMAT_DXT3",
"PIXEL_FORMAT_DXT4",
"PIXEL_FORMAT_DXT5",
"PIXEL_FORMAT_COUNT",
"COMPRESSED_PIXEL_FORMAT_DXT1",
"COMPRESSED_PIXEL_FORMAT_DXT3",
"COMPRESSED_PIXEL_FORMAT_DXT5",
"COMPRESSED_PIXEL_FORMAT_COUNT",
"s_cache/",
".spt",
".spd",
"gc_lg_snd_samples.cpp",
"GC_HW2_Release_Prefix.h"
};

extern char D_8033E268[];
void fn_80266040(int, int);
void fn_802660a4(void);
int fn_80268b30(int, int, int, int, int);
void fn_80265f80(char *r3, unsigned r4) {
    if (r4 == *(unsigned *)(r3 + 0xc)) {
        fn_802660a4();
        fn_80266040(*(int *)(r3 + 4), 1);
        *(int *)(r3 + 4) = 0;
    } else {
        fn_80266040((int)r3, -1);
        if (r3 != 0) {
            int z = 0;
            *(int *)(r3 + 4) = z;
            *(int *)(r3 + 8) = z;
            *(int *)(r3 + 0xc) = r4 ? r4 : 8;
            *(int *)(r3 + 0x10) = z;
            *(int *)r3 = fn_80268b30(((*(int *)(r3 + 0xc) *80) + 3) & 0xfffffffc, (int)D_8033E268, (int)"GC_HW2_Release_Prefix.h", 56, 4);
        }
    }
}

/* CL_80274510 @ 80274510  EXACT GC/2.7 -O4,s -relax_pointers -str pool (hand-CL) - worker B */
//CPP
#include "match/ctx.h"
static const char *const pre_80306be8[] = {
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
"GC_HW2_Release_Prefix.h"
};
struct E_80276650 { char pad[0x2c0]; E_80276650(); ~E_80276650(); };
struct Pool { int cap; int cnt; u8 b8; u8 b9; E_80276650 *arr; E_80276650 **ptrs; };
extern "C" void *fn_80268b30(unsigned long, const char *, const char *, int, int);
inline void *operator new(unsigned long n, const char *pool, const char *file, int line, int align) { return fn_80268b30(n, pool, file, line, align); }
inline void *operator new[](unsigned long n, const char *pool, const char *file, int line, int align) { return fn_80268b30(n, pool, file, line, align); }
extern char D_8033f680[];
extern "C" void fn_802746ec(E_80276650 *, int);
extern "C" void fn_80268d78(void *);
extern "C" void fn_80274510(Pool *t, int n) {
    unsigned c; int i;
    t->cap = n;
    t->cnt = 0;
    t->b9 = 0;
    t->b8 = 0;
    c = t->cap;
    if (t->arr) { delete[] t->arr; t->arr = 0; }
    if (c) t->arr = new (D_8033f680, "GC_HW2_Release_Prefix.h", 0x38, 4) E_80276650[c];
    c = t->cap;
    if (t->ptrs) { fn_80268d78(t->ptrs); t->ptrs = 0; }
    if (c) t->ptrs = (E_80276650 **)operator new(c << 2, D_8033f680, "GC_HW2_Release_Prefix.h", 0x38, 4);
    for (i = 0; i < t->cap; i++) {
        fn_802746ec(&t->arr[i], i);
        t->ptrs[i] = &t->arr[i];
    }
}

/* CL_802488dc @ 802488dc  EXACT GC/2.7 -O4,s -relax_pointers -str pool (pool-CL) - worker B */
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
struct Elem_80248e58 { char pad[0xc]; Elem_80248e58(); ~Elem_80248e58(); };
struct Pool { int cap; int cnt; Elem_80248e58 *arr; Elem_80248e58 **ptrs; };
extern "C" void *fn_80268b30(unsigned long, const char *, const char *, int, int);
inline void *operator new(unsigned long n, const char *pool, const char *file, int line, int align) { return fn_80268b30(n, pool, file, line, align); }
inline void *operator new[](unsigned long n, const char *pool, const char *file, int line, int align) { return fn_80268b30(n, pool, file, line, align); }
extern char D_8033d6a8[];
extern "C" void fn_80248ab8(Elem_80248e58 *, int);
extern "C" void fn_80268d78(void *);
extern "C" void fn_802488dc(Pool *t, int n) {
    unsigned c; int i;
    t->cap = n;
    t->cnt = 0;
    c = t->cap;
    if (t->arr) { delete[] t->arr; t->arr = 0; }
    if (c) t->arr = new (D_8033d6a8, "GC_HW2_Release_Prefix.h", 0x38, 4) Elem_80248e58[c];
    c = t->cap;
    if (t->ptrs) { fn_80268d78(t->ptrs); t->ptrs = 0; }
    if (c) t->ptrs = (Elem_80248e58 **)operator new(c << 2, D_8033d6a8, "GC_HW2_Release_Prefix.h", 0x38, 4);
    for (i = 0; i < t->cap; i++) {
        fn_80248ab8(&t->arr[i], i);
        t->ptrs[i] = &t->arr[i];
    }
}

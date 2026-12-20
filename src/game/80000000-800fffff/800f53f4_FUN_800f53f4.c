/* FUN_800f53f4 @ 800f53f4 EXACT GC/2.7 -O4,s -str pool (lin.py lifter) */
#include "match/ctx.h"
#include "match/A/ctx_A.h"
typedef struct Node800f53f4 {
    u8 x0[4];
    u8 x4;
} Node800f53f4;
typedef struct Obj800f53f4 {
    u8 x0[0x10];
    Node800f53f4 *x10;
    Node800f53f4 *x14;
} Obj800f53f4;
void fn_800f4614(Obj800f53f4 *, int, int, Node800f53f4 *, Node800f53f4 *);
void fn_800f53f4(Obj800f53f4 *obj, int arg1, int arg2) {
    Node800f53f4 *src = obj->x14;
    Node800f53f4 *dst = obj->x10;
    dst->x4 = src->x4;
    fn_800f4614(obj, arg1, arg2, dst, src);
}
